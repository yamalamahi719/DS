/*#include <stdio.h>

struct students {
    char name[10];
    int m1, m2, m3;
    float avg;
    float total;
};

int main() {
    int i, n;
    
    printf("Enter the number of students: ");
    scanf("%d", &n);

   
    struct students s[n];

    for (i = 0; i < n; i++) {
        printf("Enter the name and marks for student %d: ", i + 1);
        scanf("%s %d %d %d", s[i].name, &s[i].m1, &s[i].m2, &s[i].m3);
    }

    for (i = 0; i < n; i++) {
        s[i].total = s[i].m1 + s[i].m2 + s[i].m3;
        s[i].avg = s[i].total / 3.0;  
        printf("Total: %.2f, Average: %.2f\n", s[i].total, s[i].avg);
    }

    return 0;
}*/
#include<Stdio.h>
void merge(int arr[],int low,int mid,int high)
{
	int b[10];
	int i=low,j=mid+1,k=0;
	while(i<=mid && j<=high)
	{
		if(arr[i]<arr[j])
		{
			b[k]=arr[i];
			i++;
		}
		else
		{
			b[k]=arr[j];
			j++;
		}
		k++;
	}
	while(i<=mid)
	{
		b[k]=arr[i];
		i++;
		k++;
	}
	while(i<=high)
	{
		b[k]=arr[j];
		j++;
		k++;
	}
	for(i=low,k=0;i<high;i++,k++)
	arr[i]=b[k];
}
void mergesort(int arr[], int l,int r)
{
	if(l<r)
	{
int	mid=(l+r)/2	;
mergesort(arr,l,mid);
mergesort(arr,mid+1,r);
merge(arr,l,mid, r);
	}
}
int main()
{
	int i,n;
	printf("enter the n");
	scanf("%d",&n);
	printf("enter the numbers");
	int arr[10];
	for(i=0;i<n;i++)
	{
	
	scanf("%d",&arr[i]);
}
	mergesort(arr,0,n-1);
	printf("sorted array\n");
	for(i=0;i<n;i++)
	printf("%d",arr[i]);
		
	
}

