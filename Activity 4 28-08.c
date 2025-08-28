#include <stdio.h>
#include <stdlib.h>

int* even(int count, int arr[], int *evencount) {
    int i;
    int evenindex = 0;
    *evencount = 0;

    for(i = 0; i < count; i++) {
        if(arr[i] % 2 == 0) {
            (*evencount)++;
        }
    }

    int *evenarray = malloc(sizeof(int) * (*evencount));
  
    for(i = 0; i < count; i++) {
        if(arr[i] % 2 == 0) {
            evenarray[evenindex] = arr[i];
            evenindex++;
        }
    }

    return evenarray;
}

int main() {
    int arr[100];
    int i;
    int size = 0;
    int evencount;
    int *evenarray;

    printf("Enter size: ");
    scanf("%d", &size);

    printf("Enter number:\n");
    for(i = 0; i < size; i++) {
        scanf("%d", &arr[i]); 
    }

    evenarray = even(size, arr, &evencount);

    printf("Even numbers are:\n");
    for(i = 0; i < evencount; i++) {
        printf("%d ", evenarray[i]); 
    }
    printf("\n");


    return 0;
}

