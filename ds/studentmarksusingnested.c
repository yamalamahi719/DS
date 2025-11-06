//inner avg,total and outer rollno,name//																					
#include<stdio.h>
struct student{
	int rollno;
	char name[10];
};
struct result{
	float avg;
	int tot;
	struct student s1;
};
int main()
{
	struct result r1={89.2,190,{1223,"keerthi"}};
	printf("%.2f\n %d\n %d\n %s",r1.avg,r1.tot,r1.s1.rollno,r1.s1.name);
	
}
