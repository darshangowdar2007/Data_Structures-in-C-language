#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev, *next;
};

struct Node* head = NULL;

void append(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    if (head == NULL) {
        newNode->prev = NULL;
        head = newNode;
        return;
    }
    struct Node* temp = head;
    while (temp->next != NULL) temp = temp->next;
    temp->next = newNode;
    newNode->prev = temp;
}

void insertLeft(int target, int data) {
    struct Node* temp = head;
    while (temp != NULL && temp->data != target) temp = temp->next;
    if (temp == NULL) {
        printf("Target node %d not found.\n", target);
        return;
    }
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = temp;
    newNode->prev = temp->prev;

    if (temp->prev != NULL) temp->prev->next = newNode;
    else head = newNode;
    temp->prev = newNode;
}

void deleteValue(int key) {
    struct Node* temp = head;
    while (temp != NULL && temp->data != key) temp = temp->next;
    if (temp == NULL) {
        printf("Value %d not found.\n", key);
        return;
    }
    if (temp->prev != NULL) temp->prev->next = temp->next;
    else head = temp->next;
    if (temp->next != NULL) temp->next->prev = temp->prev;
    printf("Deleted %d\n", temp->data);
    free(temp);
}

void display() {
    struct Node* temp = head;
    printf("DLL: NULL <-> ");
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int ch, val, target;
    while (1) {
        printf("\n--- DOUBLY LINKED LIST ---\n1. Append Node\n2. Insert Left of Node\n3. Delete by Value\n4. Display\n5. Exit\nChoice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: printf("Enter value: "); scanf("%d", &val); append(val); break;
            case 2: printf("Enter target node value & new value: "); scanf("%d %d", &target, &val); insertLeft(target, val); break;
            case 3: printf("Enter value to delete: "); scanf("%d", &val); deleteValue(val); break;
            case 4: display(); break;
            case 5: exit(0);
        }
    }
    return 0;
}
