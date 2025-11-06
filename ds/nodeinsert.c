
/*
#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node *next;
};
void begin();
void last();
void begin()
{
	int item;
	struct node*head;
	head = malloc(sizeof(struct node));
	printf("enter the value");
	scanf("%d",&item);
	if(!head)
	{
		printf("memory not allocated");
	}
	else{
	head = malloc(sizeof(struct node));
	head->data=item;
	head ->next=NULL;
	printf("%d",head -> data);
}
}

void last()
{
	int item;
	struct node*head;
	head = malloc(sizeof(struct node));
	printf("enter the value");
	scanf("%d",&item);
	if(!head)
	{
		printf("memory not allocated");
	}
	else if(head==NULL)
	{
		printf("overflow");
	}
	else
	{
	
	head = malloc(sizeof(struct node));
	head->data=item;
	head->next=NULL;
	printf("%d\n",head->data);
}

}
int main()
{
	struct node *head;
	int choice;
	while (choice!=3){
		printf("\n1.insert at begin\n2.insert at last\n3.insert at any position\n4.display\n5.exit");
	printf("\nenter your choice");
	scanf("%d",&choice);
	switch(choice)
	{
		case 1:
				begin();
				break;
	case 2:
		       last();
		       break;
		

	case 3:
			exit(0);
	break;
	default : 
			printf("invalid choice");	
}
}
*/
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head=NULL;  

void begin() {
    int item;
    struct node *newNode =malloc(sizeof(struct node));

    if (!newNode) {
        printf("Memory not allocated\n");
        
    }

    printf("Enter the value: ");
    scanf("%d", &item);

    newNode->data = item;
    newNode->next = head;
    head = newNode;

    printf("%d inserted at beginning\n", newNode->data);
}

void last() {
    int item;
    struct node *newNode = malloc(sizeof(struct node)), *temp;

    if (!newNode) {
        printf("Memory not allocated\n");
        
    }

    printf("Enter the value: ");
    scanf("%d", &item);

    newNode->data = item;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
    } else {
        temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }

    printf("%d inserted at last\n", newNode->data);
}

void atRandom() {
    int item, pos, i = 1;
    struct node *newNode = malloc(sizeof(struct node)), *temp;

    if (!newNode) {
        printf("Memory not allocated\n");
        
    }

    printf("Enter the value: ");
    scanf("%d", &item);
    printf("Enter position: ");
    scanf("%d", &pos);

    newNode->data = item;

    if (pos == 1) {
        newNode->next = head;
        head = newNode;
    } else {
        temp = head;
        while (temp != NULL && i < pos - 1) {
            temp = temp->next;
            i++;
        }
        if (temp == NULL) {
            printf("Invalid position\n");
            free(newNode);
            
        }
        newNode->next = temp->next;
        temp->next = newNode;
    }

    printf("%d inserted at position %d\n", newNode->data, pos);
}

void deleteAtBegin() {
    struct node *temp;
    if (head == NULL) {
        printf("List is empty\n");
    
    }
    
    temp = head;
    head = head->next;
    printf("Deleted %d from beginning\n", temp->data);
    free(temp);
}

void display() {
    struct node *temp = head;
    if (temp == NULL) {
        printf("List is empty\n");
        
    }

    printf("Linked List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int choice;
    while (1) {
        printf("\n1. Insert at beginning\n2. Insert at last\n3. Insert at any position\n4. Delete at beginning\n5. Display\n6. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                begin();
                break;
            case 2:
                last();
                break;
            case 3:
                atRandom();
                break;
            case 4:
                deleteAtBegin();
                break;
            case 5:
                display();
                break;
            case 6:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}


