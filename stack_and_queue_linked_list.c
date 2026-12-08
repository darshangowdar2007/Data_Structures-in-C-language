#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node *top = NULL, *front = NULL, *rear = NULL;

// Stack Operations
void push(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = top;
    top = newNode;
}

void pop() {
    if (top == NULL) { printf("Stack Underflow!\n"); return; }
    struct Node* temp = top;
    printf("Popped: %d\n", temp->data);
    top = top->next;
    free(temp);
}

void displayStack() {
    struct Node* temp = top;
    printf("Stack: ");
    while (temp) { printf("%d -> ", temp->data); temp = temp->next; }
    printf("NULL\n");
}

// Queue Operations
void enqueue(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = NULL;
    if (rear == NULL) { front = rear = newNode; return; }
    rear->next = newNode;
    rear = newNode;
}

void dequeue() {
    if (front == NULL) { printf("Queue Empty!\n"); return; }
    struct Node* temp = front;
    printf("Dequeued: %d\n", temp->data);
    front = front->next;
    if (front == NULL) rear = NULL;
    free(temp);
}

void displayQueue() {
    struct Node* temp = front;
    printf("Queue: ");
    while (temp) { printf("%d -> ", temp->data); temp = temp->next; }
    printf("NULL\n");
}

int main() {
    int ch, val;
    while (1) {
        printf("\n1.Push 2.Pop 3.Display Stack 4.Enqueue 5.Dequeue 6.Display Queue 7.Exit\nChoice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: printf("Val: "); scanf("%d", &val); push(val); break;
            case 2: pop(); break;
            case 3: displayStack(); break;
            case 4: printf("Val: "); scanf("%d", &val); enqueue(val); break;
            case 5: dequeue(); break;
            case 6: displayQueue(); break;
            case 7: exit(0);
        }
    }
    return 0;
}
