#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
void inputArray1(int *a,int *n);
void inputArray2(int *b,int *n);
void copyArray(int *src,int *dest,int n);
int main(){
	int arr1[100];
	int arr2[100];
	int n;
	inputArray1(arr1, &n);
	inputArray2(arr2, &n);
	copyArray(arr1,arr2,n);
}
void inputArray1(int *a,int *n){
	printf("Enter the number of array: ");
	scanf("%d",n);
	for(int i=0;i<*n;i++){
		printf("Element number %d: ",(i+1));
		scanf("%d",&a[i]);
	}
}
void inputArray2(int *a,int *n){
	printf("Enter the number of array: ");
	scanf("%d",n);
	for(int i=0;i<*n;i++){
		printf("Element number %d: ",(i+1));
		scanf("%d",&a[i]);
	}
}
void copyArray(int *src,int *dest,int n){
	for(int i=0;i<n;i++){
		src[i]=dest[i];
	}
}

