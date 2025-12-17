/******************************************
输入3个整数值，并将其从大到小遍历输出。

*******************************************/


#include<stdio.h>
#include<malloc.h>
int main(void)
{
	int * A = (int *)malloc(sizeof(int) * 3);
	int i;
	for(i = 3; i > 0; i--)
	{
		scanf("%d",&*(A+i));
		//printf("%d",*(A+i));
	
	}

	int a;

	//printf("%d%d%d",*A,*(A+1),*(A+2));
	if(*A < *(A+1))
	{
		a = *A;
		*A = *(A+1);
		*(A+1) = a;
	}
	else if(*A < *(A+2))
	{
		a = *A;
		*A = *(A+2);
		*(A+2) = a;
	}
	else if(*(A+1) < *(A+2))
	{
		a = *(A+1);
		*(A+1) = *(A+2);
		*(A+2) = a;
	}
	else{
	}
	printf("%d %d %d \n",*A,*(A+1),*(A+2));
	printf("max = %d \n",*A);



	//getchar();
	return 0;
}
