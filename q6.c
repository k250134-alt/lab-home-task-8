#include<stdio.h>
int main()
{
	int i,j,space;
	char ch='A';
	for(i=1;i<=5;i++)
	{
		for(space=1;space<=5-i;space++)
		{
			printf(" ");
		}
		for(j=1;j<=i;j++)
		{
			printf("*");
		}
		printf("\n");
	}
	printf("\n===============================================\n");
	for(i=1;i<=5;i++)
	{
		for(space=1;space<=5-i;space++)
		{
			printf(" ");
		}
		for(j=1;j<=i;j++)
		{
			printf("%d",j);
		}
		printf("\n");
	}
	printf("\n===============================================\n");
	
	for(i=1;i<=5;i++)
	{
		char ch='A';
		for(space=1;space<=5-i;space++)
		{
			printf(" ");
		}
		for(j=1;j<=i;j++)
		{
			printf("%c",ch);
			ch++;
		}
		printf("\n");
	}
}
