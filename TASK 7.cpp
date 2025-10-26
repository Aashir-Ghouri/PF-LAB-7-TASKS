#include <stdio.h>

int main(){
	int value;
	int n;
	int retval=-1;
	int arr[10];
	
	for(int i=0; i < 10; i++){
		printf("Enter element #%d: ",i+1);
		scanf("%d",&arr[i]);
	}
	
	printf("Enter value to search: ");
	scanf("%d",&value);
	
	for(int i=0; i < 10; i++){
		if(arr[i]==value){
			retval=i;
			break;
		}
	}
	
	if(retval==-1){
		printf("This value %d is not present in the array.",value);
	}
	else{
		printf("The value %d is present on array index #%d.",value,retval);		
	}

	return 0;
}
