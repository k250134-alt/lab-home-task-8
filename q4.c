#include<stdio.h>
int main()
{
	int i,j,count=0,seats[3][3]={{1, 0, 1},{0, 0, 1},{1, 1, 0}};
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			if(seats[i][j]==0)
			count++;
		}
	}
	printf("The number of available seats are %d",count);
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			if(seats[i][j]==0)
			printf("The row number is: %d\nThe column number is: %d\n",i+1,j+1);
		}
	}

}
