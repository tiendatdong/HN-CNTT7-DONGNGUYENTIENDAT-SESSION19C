#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
void inputArray(int *a,int *n);
void countValue(int *a,int n,int x);
int main(){
	int arr[100];
	int n,x;
	inputArray(arr,&n);
	printf("Enter the value x: ");
	scanf("%d",&x);
	countValue(arr,n,x);
}
void inputArray(int *a,int *n){
	printf("Enter the number of array: ");
	scanf("%d",n);
	for(int i=0;i<*n;i++){
		printf("Element number %d: ",(i+1));
		scanf("%d",&a[i]);
	}
}
void countValue(int *a,int n,int x){
	int count=0;
	for(int i=0;i<n;i++){
		if(a[i]==x);
		count++;
	}
	if(count>0){
		printf("the element %d appear %d time\n",x,count);
	}else{
		printf("No appear in array\n");
	}
}

