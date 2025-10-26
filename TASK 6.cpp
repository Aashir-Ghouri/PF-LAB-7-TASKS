#include <stdio.h>

int main(){
	 
	 int arr1[5];
	 int arr2[5];
	 int arr3[10];
	 
	 for(int i = 0; i < 5;i ++){
	 	printf("Enter integer to insert in first array: ");
	 	scanf("%d", &arr1[i]);
	 }
	 
	 printf("\n");
	 
	 for(int i = 0; i < 5;i ++){
	 	printf("Enter integer to insert in second array: ");
	 	scanf("%d", &arr2[i]);
	 }
	 
	 for(int i = 0; i < 5;i ++){
	 	arr3[i]=arr1[i];
	 }
	 
	 for(int i = 0; i < 5;i ++){
	 	arr3[i+5]=arr2[i];
	 }
	 
	 for(int i = 0; i < 10; i++){
	 	printf("Element #%d : %d ",i,arr3[i]);
	 }
	 
	 
}
