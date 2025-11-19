#include<stdio.h>
#define MAX 100

void copyArray(int *src, int *dest, int n){
	for (int i = 0; i < n; i++){
		dest[i] = src[i];
	}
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
	printf("nhap so luong phan tu cua 2 mang:");
	scanf("%d",&n);
	
	int a[MAX];
	printf("---mang a---\n");
	inputArr(a,n);
	printfArr(a,n);
	
	int b[MAX];
	printf("---mang b---\n");
	inputArr(b,n);
	printfArr(b,n);
	
	copyArray(a,b,n);
	
	printf("mang b sau khi sao chep\n");
	printfArr(b,n);
	return 0;
}
