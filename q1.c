#include<stdio.h>
int main()
{
	int classes[3][4]={{85,98,72,90},{88,76,95,84},{90,85,88,92}};
    int i,j;
    float average,sum;
    for(i=0;i<3;i++)
    {
    	sum=0;
    	for (j=0;j<4;j++)
    	{
    		
    		sum+=classes[i][j];
		}
		average=sum/4.0;
		printf("The average of %d class is %f\n",i+1,average);
	}
	return 0;
}

