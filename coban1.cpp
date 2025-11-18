#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
void inputArray(int *a,int *n);
void maxElementArray(int *a,int n);
int main(){
	int arr[100];
	int n;
	inputArray(arr,&n);
	maxElementArray(arr,n);
}
void inputArray(int *a,int *n){
	printf("Enter the number of array: ");
	scanf("%d",n);
	for(int i=0;i<*n;i++){
		printf("Element number %d: ",(i+1));
		scanf("%d",&*(a+1));
	}
}
void maxElementArray(int *a,int n){
	int check=0;
	int max=a[0];
	for(int i=0;i<n;i++){
		if(a[i]>max){
			max=a[i];
			check=1;
		}
	}
	if(check==1){
		printf("max element is: %d",max);
	}
}


