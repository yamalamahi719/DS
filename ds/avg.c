#include <stdio.h>
#define SIZE 100

int stack[SIZE];  // Stack array
int top = -1;     // Initialize top

void push(int ele) {
    if (top == SIZE - 1) {
        printf("Stack is full\n");
    } else {
        top++;
        stack[top] = ele;
        printf("Pushed: %d\n", ele);
    }
}

void pop() {
    if (top == -1) {
        printf("Stack is empty\n");
    } else {
        printf("Popped: %d\n", stack[top]);
        top--;
    }
}

void display() {
	int i;
    if (top == -1) {
        printf("Stack is empty\n");
    } else {
        printf("Stack elements: ");
        for (i = 0; i <= top; i++) {
            printf("%d ", stack[i]);
        }
        printf("\n");
    }
}

int main() {
    int ch, ele;

    while (1) {
        printf("\n1. Push\n2. Pop\n3. Display\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                printf("Enter element to push: ");
                scanf("%d", &ele);
                push(ele);
                break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;
            case 4:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
