# Chapter 15: Data Structures

## Topics Covered
- Introduction to Data Structures
- Linked Lists (Singly, Doubly, Circular)
- Stacks
- Queues
- Trees (Binary Tree, BST)
- Graphs
- Hash Tables
- Algorithm Complexity (Big O)

## What are Data Structures?
Ways to organize and store data efficiently for different operations.

## 1. Linked List

### Singly Linked List
Each node contains data and pointer to next node

```c
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

// Insert at beginning
struct Node* insertAtBeginning(struct Node *head, int data) {
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = head;
    return newNode;
}

// Insert at end
void insertAtEnd(struct Node **head, int data) {
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    
    struct Node *temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

// Display list
void display(struct Node *head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

// Delete node
struct Node* deleteNode(struct Node *head, int key) {
    struct Node *temp = head, *prev = NULL;
    
    if (temp != NULL && temp->data == key) {
        head = temp->next;
        free(temp);
        return head;
    }
    
    while (temp != NULL && temp->data != key) {
        prev = temp;
        temp = temp->next;
    }
    
    if (temp == NULL) return head;
    
    prev->next = temp->next;
    free(temp);
    return head;
}

int main() {
    struct Node *head = NULL;
    
    head = insertAtBeginning(head, 3);
    head = insertAtBeginning(head, 2);
    head = insertAtBeginning(head, 1);
    insertAtEnd(&head, 4);
    
    display(head);  // 1 -> 2 -> 3 -> 4 -> NULL
    
    head = deleteNode(head, 2);
    display(head);  // 1 -> 3 -> 4 -> NULL
    
    return 0;
}
```

### Doubly Linked List
Each node has pointers to both next and previous nodes

```c
struct Node {
    int data;
    struct Node *next;
    struct Node *prev;
};
```

## 2. Stack (LIFO - Last In First Out)

```c
#include <stdio.h>
#include <stdlib.h>

#define MAX 100

struct Stack {
    int arr[MAX];
    int top;
};

void initialize(struct Stack *s) {
    s->top = -1;
}

int isEmpty(struct Stack *s) {
    return s->top == -1;
}

int isFull(struct Stack *s) {
    return s->top == MAX - 1;
}

void push(struct Stack *s, int data) {
    if (isFull(s)) {
        printf("Stack Overflow!\n");
        return;
    }
    s->arr[++(s->top)] = data;
}

int pop(struct Stack *s) {
    if (isEmpty(s)) {
        printf("Stack Underflow!\n");
        return -1;
    }
    return s->arr[(s->top)--];
}

int peek(struct Stack *s) {
    if (isEmpty(s)) {
        printf("Stack is empty!\n");
        return -1;
    }
    return s->arr[s->top];
}

void display(struct Stack *s) {
    if (isEmpty(s)) {
        printf("Stack is empty!\n");
        return;
    }
    for (int i = s->top; i >= 0; i--) {
        printf("%d\n", s->arr[i]);
    }
}

int main() {
    struct Stack s;
    initialize(&s);
    
    push(&s, 10);
    push(&s, 20);
    push(&s, 30);
    
    display(&s);
    
    printf("Popped: %d\n", pop(&s));
    printf("Top: %d\n", peek(&s));
    
    return 0;
}
```

## 3. Queue (FIFO - First In First Out)

```c
#include <stdio.h>
#include <stdlib.h>

#define MAX 100

struct Queue {
    int arr[MAX];
    int front, rear;
};

void initialize(struct Queue *q) {
    q->front = -1;
    q->rear = -1;
}

int isEmpty(struct Queue *q) {
    return q->front == -1;
}

int isFull(struct Queue *q) {
    return q->rear == MAX - 1;
}

void enqueue(struct Queue *q, int data) {
    if (isFull(q)) {
        printf("Queue Overflow!\n");
        return;
    }
    if (isEmpty(q)) {
        q->front = 0;
    }
    q->arr[++(q->rear)] = data;
}

int dequeue(struct Queue *q) {
    if (isEmpty(q)) {
        printf("Queue Underflow!\n");
        return -1;
    }
    int data = q->arr[q->front];
    if (q->front == q->rear) {
        q->front = q->rear = -1;
    } else {
        q->front++;
    }
    return data;
}

void display(struct Queue *q) {
    if (isEmpty(q)) {
        printf("Queue is empty!\n");
        return;
    }
    for (int i = q->front; i <= q->rear; i++) {
        printf("%d ", q->arr[i]);
    }
    printf("\n");
}

int main() {
    struct Queue q;
    initialize(&q);
    
    enqueue(&q, 10);
    enqueue(&q, 20);
    enqueue(&q, 30);
    
    display(&q);  // 10 20 30
    
    printf("Dequeued: %d\n", dequeue(&q));  // 10
    display(&q);  // 20 30
    
    return 0;
}
```

## 4. Binary Tree

```c
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node* createNode(int data) {
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// Inorder Traversal (Left, Root, Right)
void inorder(struct Node *root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

// Preorder Traversal (Root, Left, Right)
void preorder(struct Node *root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

// Postorder Traversal (Left, Right, Root)
void postorder(struct Node *root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

int main() {
    struct Node *root = createNode(1);
    root->left = createNode(2);
    root->right = createNode(3);
    root->left->left = createNode(4);
    root->left->right = createNode(5);
    
    printf("Inorder: ");
    inorder(root);    // 4 2 5 1 3
    
    printf("\nPreorder: ");
    preorder(root);   // 1 2 4 5 3
    
    printf("\nPostorder: ");
    postorder(root);  // 4 5 2 3 1
    
    return 0;
}
```

## 5. Binary Search Tree (BST)

```c
struct Node* insert(struct Node *root, int data) {
    if (root == NULL) {
        return createNode(data);
    }
    
    if (data < root->data) {
        root->left = insert(root->left, data);
    } else if (data > root->data) {
        root->right = insert(root->right, data);
    }
    
    return root;
}

struct Node* search(struct Node *root, int key) {
    if (root == NULL || root->data == key) {
        return root;
    }
    
    if (key < root->data) {
        return search(root->left, key);
    }
    
    return search(root->right, key);
}
```

## Algorithm Complexity (Big O Notation)

### Common Time Complexities

| Notation | Name | Example |
|----------|------|---------|
| O(1) | Constant | Array access |
| O(log n) | Logarithmic | Binary search |
| O(n) | Linear | Linear search |
| O(n log n) | Linearithmic | Merge sort |
| O(n²) | Quadratic | Bubble sort |
| O(2ⁿ) | Exponential | Fibonacci (recursive) |

### Data Structure Operations

| Data Structure | Access | Search | Insert | Delete |
|----------------|--------|--------|--------|--------|
| Array | O(1) | O(n) | O(n) | O(n) |
| Linked List | O(n) | O(n) | O(1) | O(1) |
| Stack | O(n) | O(n) | O(1) | O(1) |
| Queue | O(n) | O(n) | O(1) | O(1) |
| Binary Tree | O(n) | O(n) | O(n) | O(n) |
| BST | O(log n) | O(log n) | O(log n) | O(log n) |

## Important Points
1. Choose data structure based on use case
2. Linked lists for dynamic size
3. Stacks for LIFO operations
4. Queues for FIFO operations
5. Trees for hierarchical data
6. BST for fast search operations

---

## नेपालीमा (In Nepali)

### Data Structures के हुन्?
Data लाई efficiently organize र store गर्ने तरिकाहरू।

### 1. Linked List
Nodes को chain जहाँ प्रत्येक node मा data र next node को pointer हुन्छ।

### 2. Stack (LIFO)
Last In First Out - अन्तिममा राखेको पहिले निस्कन्छ

**Operations:**
- **Push**: Element थप्ने
- **Pop**: Element निकाल्ने
- **Peek**: Top element हेर्ने

### 3. Queue (FIFO)
First In First Out - पहिले राखेको पहिले निस्कन्छ

**Operations:**
- **Enqueue**: Element थप्ने
- **Dequeue**: Element निकाल्ने

### 4. Binary Tree
प्रत्येक node मा maximum दुई children हुन्छन्

**Traversals:**
- **Inorder**: Left, Root, Right
- **Preorder**: Root, Left, Right
- **Postorder**: Left, Right, Root

### 5. Binary Search Tree (BST)
- Left child < Parent
- Right child > Parent
- Fast search operations

### Time Complexity

| Notation | नाम | उदाहरण |
|----------|-----|---------|
| O(1) | Constant | Array access |
| O(log n) | Logarithmic | Binary search |
| O(n) | Linear | Linear search |
| O(n²) | Quadratic | Bubble sort |

### महत्वपूर्ण बुँदाहरू
1. Use case अनुसार data structure छान्नुहोस्
2. Dynamic size को लागि linked list
3. LIFO operations को लागि stack
4. FIFO operations को लागि queue
5. Hierarchical data को लागि trees
6. Fast search को लागि BST
