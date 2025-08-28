#include <stdio.h>

void display(int count, int arr[]) {
	int i;
    printf("Current Array is: ");
    for(i = 0; i < count; i++) {
        printf("%d", arr[i]);
        if (i < count - 1) {
            printf(", ");
        }
    }
    printf("\n");
}

int main() {
    int arr[100] = {1, 2, 3, 4, 5};
    int count = 5;
    int command, insert, i;

    printf("Current Array is: ");
    for(i = 0; i < count; i++) {
        printf("%d", arr[i]);
        if (i < count - 1) {
            printf(", ");
        }
    }
    printf("\n");

    printf("Enter 1 to Insert first\nEnter 2 to Delete first\nEnter 3 to Insert last\nEnter 4 to Delete Last\n: ");
    scanf("%d", &command);

    if(command == 1) {
        printf("Enter number to insert: ");
        scanf("%d", &insert);

        for(i = count; i > 0; i--) {
            arr[i] = arr[i - 1];
        }
        arr[0] = insert;
        count++;

        display(count, arr);    
    } else if(command == 2) {
        for(i = 0; i < count - 1; i++) {
            arr[i] = arr[i + 1];
        }
        count--;

        display(count, arr);
    } else if(command == 3) {
        printf("Enter number to insert: ");
        scanf("%d", &insert);        
        arr[count++] = insert;
        
        display(count, arr);
    } else if(command == 4) {
        if (count > 0) {
            count--;
        }
        display(count, arr);
    } else {
        printf("Invalid command\n");
    }

    return 0;
}

