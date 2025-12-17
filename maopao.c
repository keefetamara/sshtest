#include<stdio.h>
#include<malloc.h>
void maopao(int**);
int main6(void){
	int* table = (int*)malloc(10 * sizeof(int));
	int i,l;
	for (i=9; i>=0; i--){
		scanf("%d",(table+i));
	} 
	
	maopao(table);
	for (l=0; l<=9; l++){
		printf("%d\n",*(table+l));
	}
	getchar();
	return 0;
	
	
	
	
}
void maopao(int** a){
		int temp,i,j;
		for(i=0; i<=9; i++){
			for(j=9; j>=i; j--){
				if(j!=0){
					if(**(a+j)>**(a+j-1)){
						temp = **(a+j);
						**(a+j) = **(a+j-1);
						**(a+j-1) = temp;
					}
				}else{
					continue;
				}
			}
		}
}