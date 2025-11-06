#include<stdio.h>
#include<stdlib.h>
struct Node
{
	int data;
	struct Node *next;//pointer to the next node
	
};
int main()
{
	//create a new node or allocates memory to the node
struct Node*node=malloc(sizeof(struct Node));
//assign data to the node
node->data=10;
node->next=NULL;
printf("%d is node data",node->data);
free(node);
}
