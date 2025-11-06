#include<stdio.h>
#include <stdlib.h>
void push();
void pop();
void peek();

 int stack[100];
int top=-1;

void push() {
    int value;
    printf("Enter the value to push: ");
 scanf("%d",&value);
 top=top+1;
 stack[top]=value;
 printf("%d pushed into the stack\n",stack[top]);
 return ; 
    
}

void pop() {
    if (top == -1) {
        printf("Stack is empty\n");
    } else {
        top =top-1;
        printf(" element popped\n");
        printf(" now top element is %d\n",stack[top]);
    }
}

void peek() {
     printf("Top element is: %d\n", stack[top]);
}

int main() {
    int choice;

    while (choice!=4) {
        printf("\n** Stack Menu **\n");
        printf("1. Push\n2. Pop\n3. Peek\n4. Exit\n");
        printf("Enter your choice: ");

        scanf("%d",&choice);
            switch (choice) 
			{
                case 1: push();
				 break;
                case 2: pop();
				 break;
                case 3: peek();
				 break;
                case 4: exit(0);
                default: printf("Invalid choice\n");
            }
        } 

    return 0;
}
