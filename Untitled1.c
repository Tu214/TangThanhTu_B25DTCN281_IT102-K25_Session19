#include<stdio.h>

int findMax(int *arr,int n){
	int max = arr[0];
	for(int i = 1 ; i < n ; i++){
		if(arr[i] > max){
			max = arr[i];
		}
	}
	return max;
}

void printfArr(int *arr , int n){
	for(int i = 0 ; i < n ; i++){
		printf("%d  ", *(arr + i));
	}
	printf("\n");
}

int main(){
	int arr[] = {1,2,3,4,5,6,7,8,88,76,5};
	int n = sizeof(arr) / sizeof(arr[0]);
	printfArr(arr,n);
	int maxNum = findMax(arr,n);
	printf("max = %d",maxNum);
	return 0;
}
