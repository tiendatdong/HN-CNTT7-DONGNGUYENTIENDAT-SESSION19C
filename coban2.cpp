#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
void inputArray(int *a,int *n);
void evenArray(int *a,int n);
void oddArray(int *a,int n);
int main(){
	int arr[100];
	int n;
	inputArray(arr,&n);
	evenArray(arr,n);
	oddArray(arr,n);
}
void inputArray(int *a,int *n){
	printf("Enter the number of array: ");
	scanf("%d",n);
	for(int i=0;i<*n;i++){
		printf("Element number %d: ",(i+1));
		scanf("%d",(a+1));
	}
}
void evenArray(int *a,int n){
	int count1=0;
	int check=0;
	for(int i=0;i<n;i++){
		if(a[i] % 2==0){
			check=1;
			count1++;
		}
	}
	if(check==1){
		printf("even element of array are: %d",count1);
		printf("\n");
	}else{
		printf("No even element\n");
	}
}
void oddArray(int *a,int n){
	int count2=0;
	int flag=0;
	for(int i=0;i<n;i++){
		if(a[i] % 2 != 0){
			flag=1;
			count2++;
		}
	}
	if(flag==1){
		printf("odd element of array are: %d",count2);
	}else{
		printf("No odd element\n");
	}
}

