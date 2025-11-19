#include<stdio.h>
#define MAX 100
int compareArrays(int *a, int *b, int n){
	for(int i = 0 ; i < n ; i++){
		if(*(a + i) != *(b + i)){
			return 0;
		}
	}
	return 1;
}
void inputArr(int *arr,int n){
	for(int i = 0 ; i < n ; i++){
		printf("arr[%d]=",i);
		scanf("%d",&arr[i]);
	}
}
void printfArr(int *arr , int n){
	for(int i = 0 ; i < n ; i++){
		printf("%d ", *(arr + i));
	}
	printf("\n");
}
int main(){
	int n;
	int arr1[MAX];
	int arr2[MAX];
	printf("nhap so luong phan tu cua 2 mang:");
	scanf("%d",&n);
	int *arr1 = (int *) malloc (n* sizeof(int));
	int *arr2 = (int *) malloc (n* sizeof(int));
	if(arr1 == NULL || arr2 == NULL){
		printf("loi cap nhat bo nho");
	}
	
	printf("---mang 1---\n");
	inputArr(arr1,n);
	printfArr(arr1,n);
	
	
	printf("---mang 2---\n");
	inputArr(arr2,n);
	printfArr(arr2,n);
	
	int result = compareArrays( arr1,  arr2,  n);
	
	if(result == 1){
		printf("hai mang giong nhau");
	}else{
		printf("hai mang khac nhau");
	}
	return 0;
}
