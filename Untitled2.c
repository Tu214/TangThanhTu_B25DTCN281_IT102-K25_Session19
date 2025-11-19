#include<stdio.h>
void countEvenOdd(int *arr, int n, int *even, int *odd){	
	for(int i = 0 ; i < n ; i++){
		if(arr[i] % 2 == 0){
			(*even)++;
		}else{
			(*odd)++;
		}
	}
}
void printfArr(int *arr , int n){
	for(int i = 0 ; i < n ; i++){
		printf("%d  ", *(arr + i));
	}
	printf("\n");
}
int main(){
	int arr[] = {1,2,3,4,5,6,7,8,9,11,13,34,55};
	int n = sizeof(arr) / sizeof(arr[0]);
	
	printfArr(arr,n);
	
	int evenCount = 0;
	int oddCount = 0;
	
	countEvenOdd(arr,n,&evenCount,&oddCount);
	
	printf("chan %d so\n",evenCount);
	printf("le %d so",oddCount);
	return 0;
}
