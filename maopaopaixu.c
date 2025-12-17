#include<stdio.h>
#include<malloc.h>
void maopao(int**);
int main(void){
	int* table = (int*)malloc(10 * sizeof(int));
	for(int i=9; i>=0; i--){
		scanf("%d",(table+i));	
	} 
	
	maopao(table);
	for(int i=0; i<=9; i++){
		printf("%d\n",*(table+i));
	}
	getchar();
	return 0;
	
	
	
	
}
void maopao(int** a){
		int temp;
		for(int i=0; i<=9; i++){
			for(int j=9; j>=i; j--){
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
