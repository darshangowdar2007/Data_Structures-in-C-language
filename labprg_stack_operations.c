#include <stdio.h>
#include <stdlib.h>

#define SIZE 10

// Function prototypes
void push(int);
void pop();
void display();

// Make stack and top global so all functions can access them
int top = -1;
int stack[SIZE];

int main()
{
    int choice, value;

    while(1)
    {
        printf("\n---Menu---\n1. PUSH\n2. POP\n3. DISPLAY\n4. EXIT\n");
        printf("Enter a choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Enter an element: ");
                scanf("%d", &value);
                push(value);
                break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting from program.\n");
                exit(0); // Uses standard library exit
            default:
                printf("Enter a valid choice!\n");
        }
    }
    return 0;
}

void push(int value)
{
    if (top == SIZE - 1) {
        printf("Stack is full (Overflow)!\n");
    } else {
        top++;
        stack[top] = value;
        printf("Element %d is added to the stack.\n", value);
    }
}

void pop()
{
    if (top == -1) {
        printf("Stack is empty (Underflow)!\n");
    } else {
        printf("Element %d is deleted.\n", stack[top]);
        top--;
    }
}

void display()
{
    if (top == -1) {
        printf("Stack is empty!\n");
    } else {
        printf("The elements are:\n");
        // Loop from top down to 0 to print correctly
        for(int i = top; i >= 0; i--) {
            printf("%d\n", stack[i]);
        }
    }
}


