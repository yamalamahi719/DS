#include<stdio.h>
struct student
{
	char name[20];
	int age;
	char gender[10];
	
};
int main()
{
	struct student s1={"swetha",24,"female"};
	struct student s2;
	s2=s1;
	printf("%s\n %d\n %s\n",s2.name,s2.age,s2.gender);
	
}
