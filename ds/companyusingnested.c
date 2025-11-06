#include<stdio.h>
struct company
{
	char companyname[20];
	char address[20];
	int regno;
	
};
struct empmembers 
{
	char empname[10];
	char department[10];
	int departmentno;
	struct company t1;
};
int main()
{
	struct empmembers m1={"duh","csder",2,{"capgemini","dsayxdvxrdyw",15353}};
	printf("%s \n%s\n%d\n%s\n%s %d",m1.empname,m1.department,m1.departmentno,m1.t1.companyname,m1.t1.address,m1.t1.regno);
	
}
