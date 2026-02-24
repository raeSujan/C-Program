#include<stdio.h>
#include<stdlib.h>
struct emp
{
	char name[40];
	int id;
	int sal;
};
void cmp (struct emp x[]);
int N=0,i=0,j=0;
int main()
{
	printf("How many number are you adding?: ",i);
	scanf("%d",&N);	
	struct emp a[N];
	for (i=0;i<N;i++)
	{
		fflush(stdin);
		printf("\nEnter name [%d]: ",i+1);
		gets(a[i].name);
		fflush(stdin);
		
		printf("Enter id [%d]: ",i+1);
		scanf("%d",&a[i].id);
		fflush(stdin);
		
		printf("Enter salary [%d]: ", i+1);
		scanf("%d", &a[i].sal);
		fflush(stdin);
	}
	cmp(a);
	return 0;
}
void cmp (struct emp x[])
{
	struct emp temp;
	for (i=0;i<N;i++)
	{
		for (j=i+1;j<N;j++)
	{
		if (x[i].sal>x[j].sal)
		{
			temp=x[i];
			x[i]=x[j];
			x[j]=temp;
		}
	}
}
	for (i=0;i<N;i++)
	{
		printf("\n\nName[%d]: %s \nID[%d]:%d \nS[%d]:%d",i+1,x[i].name,i+1,x[i].id,i+1,x[i].sal);
	
	}
}