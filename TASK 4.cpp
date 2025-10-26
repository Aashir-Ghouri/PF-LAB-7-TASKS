#include <stdio.h>

int main(){
	int n;
	char str[100];
	
	printf("Enter a string: ");
	scanf("%[A-Za-z]",str);
	
	printf("String entered was: %s.",str);
	
	return 0;
}
