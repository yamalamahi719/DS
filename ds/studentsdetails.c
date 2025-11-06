#include<stdio.h>
struct students
{
  char name[20];
  int age;
  int m1,m2,total;
  float avg;
};
int main()
{
	struct students s[5];
	int i;
	float totalsum=0;
	for(i=0;i<5;i++)
	{

	printf("enter name age m1 m2 ",i+1);
	scanf("%s %d %d %d",s[i].name,&s[i].age,&s[i].m1,&s[i].m2);	
	}
	for(i=0;i<5;i++){
		s[i].total=s[i].m1+s[i].m2;
		s[i].avg=s[i].total/2;
		totalsum+=s[i].total;
		
	}
	for(i=0;i<5;i++)
	{
		
	
	printf("total=%d avg=%f",s[i].total,s[i].avg);
}

}
