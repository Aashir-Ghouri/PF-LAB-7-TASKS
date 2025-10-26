#include <stdio.h>

int main() {
    int len, sum = 0;
   
    printf("Enter the number of elements in the array: ");
    scanf("%d", &len);

    int num[len];

    printf("Enter the elements of the array:\n");
    for (int i = 0; i < len; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &num[i]);
    }

    for (int i = 0; i < len; i++) {
        sum += num[i];
    }

    printf("The sum of array elements : %d",sum);
   
    return 0;
}

