#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
void inputArray(int *a,int *n);
void displayArray(int *a,int n);
void lengthArray(int *a,int n);
void sumArray(int *a,int n);
void maxElementArray(int *a,int n);
void inputArray(int *a,int *n){
	printf("Enter the number of array: ");
	scanf("%d",n);
	for(int i=0;i<*n;i++){
		printf("Element number %d: ",(i+1));
		scanf("%d",&a[i]);
	}
}
void displayArray(int *a,int n){
	printf("The elements of array are:\n");
	for(int i=0;i<n;i++){
		printf("%3d",a[i]);
	}
	printf("\n");
}
void lengthArray(int *a,int n){
	printf("Length of array is: %d",n);
}
void sumArray(int *a,int n){
	int sum=0;
	int check=0;
	for(int i=0;i<n;i++){
		sum+=a[i];
		check=1;
	}
	if(check==1){
		printf("Sum of array is: %d",sum);
	}
}
void maxElementArray(int *a,int n){
	int max=a[0];
	for(int i=0;i<n;i++){
		if(a[i]>max){
			max=a[i];
		}
	}
		printf("Max element of array is: %d",max);
}
int main(){
	int arr[100];
	int n;
	int choose;
	do{
		printf("--------------MENU-------------\n");
		printf("1. Nhap so phan tu va tung phan tu\n");
		printf("2. Hien thi cac phan tu trong mang\n");
		printf("3. Tinh do dai mang\n");
		printf("4. Tinh tong cac phan tu trong mang\n");
		printf("5. Hien thi phan tu lon nhat\n");
		printf("6. Thoat\n");
		printf("Moi ban chon: ");
		scanf("%d",&choose);
		switch(choose){
			case 1:{
				inputArray(arr,&n);
				break;
			}
			case 2:{
				displayArray(arr,n);
				break;
			}
			case 3:{
				lengthArray(arr,n);
				printf("\n");
				break;
			}
			case 4:{
				sumArray(arr,n);
				printf("\n");
				break;
			}
			case 5:{
				maxElementArray(arr,n);
				printf("\n");
				break;
			}
			case 6:{
				printf("Thoat chuong trinh\n");
				break;
			}
		}
	}while(choose!=6);
}


