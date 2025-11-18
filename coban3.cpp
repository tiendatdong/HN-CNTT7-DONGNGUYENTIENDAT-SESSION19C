#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
void inputArray(int *a,int *n);
int averageArray(int *a,int n);
int main(){
	int arr[100];
	int n;
	inputArray(arr,&n);
	averageArray(arr,n);
}
void inputArray(int *a,int *n){
	printf("Enter the number of array: ");
	scanf("%d",n);
	for(int i=0;i<*n;i++){
		printf("Element number %d: ",(i+1));
		scanf("%d",(a+1));
	}
}
int averageArray(int *a,int n){
	int sum=0;
	float average=0;
	for(int i=0;i<n;i++){
		sum+=a[i];
	}
	average=sum/n;
	printf("Average of array is: %.2f",average);
}


