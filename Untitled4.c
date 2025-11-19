#include<stdio.h>

int countValue(int *arr, int n, int x){
	int count = 0;
	for(int i = 0 ; i < n ; i++){
		if(arr[i] == x){
			count++;
		}
	}
	return count;
}
void inputArr(int *arr,int n){
	for(int i = 0 ; i < n ; i++){
		printf("arr[%d]=",i);
		scanf("%d",(arr + i));
	}
}
void printfArr(int *arr , int n){
	for(int i = 0 ; i < n ; i++){
		printf("%d ", *(arr + i));
	}
	printf("\n");
}
int main(){
	int n,x;
	printf("nhap so phan tu cua mang: ");
	scanf("%d",&n);
	int *arr = (int*)malloc(n * sizeof(int));
	
	inputArr(arr,n);
	printfArr(arr,n);
	 
	printf("nhap phan tu can tim: ");
	scanf("%d",&x);
	
	int result = countValue(arr,n,x);
	printf("%d tim thay %d lan",x,result);
	
	return 0;
}
