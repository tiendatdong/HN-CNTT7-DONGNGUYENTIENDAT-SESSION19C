#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
void inputArray1(int *a,int *n);
void inputArray2(int *b,int *n);
int compareArrays(int *a,int *b,int n);
int main(){
	int arr1[100];
	int arr2[100];
	int n;
	inputArray1(arr1,&n);
	inputArray2(arr2,&n);
	int result=compareArrays(arr1,arr2,n);
	if(result){
		printf("Arrays equal");
	}else{
		printf("Arrays not equal");
	}
	return 0;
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
int compareArrays(int *a,int *b,int n){
	for(int i=0;i<n;i++){
		if(a[i] != b[i])
		return 0;
	}
	return 1;
}


