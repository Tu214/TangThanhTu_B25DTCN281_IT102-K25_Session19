#include<stdio.h>

float average(int *arr, int n){
	long sum = 0;
	for(int i = 0 ; i < n ; i++){
		sum += arr[i];
	}
	return (float)sum/n;
}
void printfArr(int *arr , int n){
	for(int i = 0 ; i < n ; i++){
		printf("%d  ", *(arr + i));
	}
	printf("\n");
}
int main(){
	int arr[] = {1,2,3,4,5,6,7,8,9};
	int n = sizeof(arr) / sizeof(arr[0]);
	printfArr(arr,n);
	float avg = average(arr,n);
	printf("gia tri trung binh cong cua mang: %.2f",avg);
	return 0;
}
