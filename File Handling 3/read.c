#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char name[20];
    int age;
} Person;

typedef struct node {
    Person data;
    struct node *next;
} Node;

void display(Node *head) {
    while (head != NULL) {
        printf("Name: %s, Age: %d\n", head->data.name, head->data.age);
        head = head->next;
    }
}

int main() {
    Node *head = NULL;
    Node *temp = NULL;
    FILE *fp = fopen("readandstore.exe", "rb");

    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    Person data;
    Node *last = NULL; // Track the last node directly
    while (fread(&data, sizeof(Person), 1, fp) == 1) {
        Node *newNode = malloc(sizeof(Node));
        if (newNode == NULL) {
            printf("Memory allocation failed.\n");
            fclose(fp); // Always close the file before returning on error
            return 1;
        }

        newNode->data = data;
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;  // First node is set as head
        } else {
            last->next = newNode;  // Attach the new node to the last one
        }
        last = newNode;  // Update last to be the new node
    }
    
    fclose(fp); // Close the file after reading

    display(head);

    return 0;
}
