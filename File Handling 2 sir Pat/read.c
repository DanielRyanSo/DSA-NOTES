#include <stdio.h>

int main() {
    int data;
    int arr[100];
    int i = 0;

    FILE *fp = fopen("example1.txt", "r");

    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    while (fread(&data, sizeof(int), 1, fp) == 1) {
        arr[i] = data;
        i++;
    }

    for (int j = 0; j < i; j++) {
        printf("%d\n", arr[j]);
    }
    
}
