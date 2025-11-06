#include<stdio.h>
int main()
{
    int arr[6] = {1006, 41, 85, 28, 138, 43};
    int key,i,c=0; 
    printf("Array elements are: ");
    for (i = 0; i < 6; i++)
	{
        printf("%d ", arr[i]);
    }
    printf("\n");
    printf("Enter the key:");
    scanf("%d", &key);
    for (i = 0; i < 6; i++)
	{
        if (arr[i] == key) 
		{
        c = 1;
        printf("Element found at index %d = %d\n", i, arr[i]);
        }
    }
    if (c == 0)
	{
        printf("Element %d not found\n", key);
    }
    printf("24P31A4448");
    return 0;
}


