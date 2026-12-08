#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* head = NULL;

struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

void insertFirst(int data) {
    struct Node* newNode = createNode(data);
    newNode->next = head;
    head = newNode;
}

void insertEnd(int data) {
    struct Node* newNode = createNode(data);
    if (head == NULL) {
        head = newNode;
        return;
    }
    struct Node* temp = head;
    while (temp->next != NULL) temp = temp->next;
    temp->next = newNode;
}

void insertAtPos(int data, int pos) {
    if (pos == 1) {
        insertFirst(data);
        return;
    }
    struct Node* newNode = createNode(data);
    struct Node* temp = head;
    for (int i = 1; i < pos - 1 && temp != NULL; i++) {
        temp = temp->next;
    }
    if (temp == NULL) {
        printf("Position out of range!\n");
        free(newNode);
    } else {
        newNode->next = temp->next;
        temp->next = newNode;
    }
}

void display() {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    struct Node* temp = head;
    printf("Linked List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int choice, data, pos, n;
    while (1) {
        printf("\n--- SLL INSERTION MENU ---\n1. Create List\n2. Insert First\n3. Insert at Position\n4. Insert End\n5. Display\n6. Exit\nChoice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("How many nodes? ");
                scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                    printf("Enter data %d: ", i + 1);
                    scanf("%d", &data);
                    insertEnd(data);
                }
                break;
            case 2:
                printf("Enter data: "); scanf("%d", &data);
                insertFirst(data); break;
            case 3:
                printf("Enter data and position: "); scanf("%d %d", &data, &pos);
                insertAtPos(data, pos); break;
            case 4:
                printf("Enter data: "); scanf("%d", &data);
                insertEnd(data); break;
            case 5: display(); break;
            case 6: exit(0);
            default: printf("Invalid choice!\n");
        }
    }
    return 0;
}
