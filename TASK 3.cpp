#include <stdio.h>
int main(){
	int n;
	int i;
	
	printf("Enter number of elements of the array:");
	scanf("%d",&n);
	
	int arr[n];
	int count[n];
	
	for(i = 0; i < n; i++) {
        count[i] = 0;
    }
	
	for(i=0; i < n; i++){
		
		printf("Enter number to insert in the array:");
		scanf("%d",&arr[i]);
	}
	for (i = 0; i < n; i++) {
        count[arr[i]]++;
    }

    printf("\nNumbers that occur more than once are: ");
    for (i = 0; i < n; i++) {
        if (count[i] > 1) {
            printf("%d ", i);
        }
    }

    return 0;
}
