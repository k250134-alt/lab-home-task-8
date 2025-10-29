#include<stdio.h>
int main()
{
	int i,j,inverse[4][4],image[4][4]={{1, 0, 1, 0},{0, 1, 0, 1},{1, 1, 0, 0},{0, 0, 1, 1}};
    printf("Original image\n");
   for(i=0;i<4;i++)
   {
   	for(j=0;j<4;j++)
   	{
   		printf("%2d",image[i][j]);
    }
	printf("\n"); 
   }
   printf("\nINVERSE IMAGE\n");
   for(i=0;i<4;i++)
   {
   	for(j=0;j<4;j++)
   	{
   	   if(image[i][j]==0)
		  {
		  	inverse[i][j]=1;
			  }
			  else
			  {
			  	inverse[i][j]=0;
				  }
				  printf("%2d",inverse[i][j]);
    }
    printf("\n");
   }
}
