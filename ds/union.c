#include<stdio.h>
union emp
{
	int id;
	char name[10];
	
}e1,e2,e3,e4;
int main()
{
e1.id=101;
e2.id=102;
printf("the size of union is%d",sizeof(union emp));
printf("\nthe empid is %d",e1.id);
printf("\nthe empid is %d",e2.id);
}

