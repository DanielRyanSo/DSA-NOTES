#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char name[20];
    int age;
} Person;

typedef struct node {
    Person data;
    struct node* next;
} Node;

void insertlast(Node **head_ref, Person data) {
    Node *newNode = malloc(sizeof(Node));
    if (newNode == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }

    newNode->data = data;
    newNode->next = NULL;

    if (*head_ref == NULL) {
        *head_ref = newNode;
    } else {
        Node *temp = *head_ref;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
}

Node* seperate(Node *head) {
    Node *new_list = NULL;
    
    while (head != NULL) {
        if (head->data.age > 21) {
            insertlast(&new_list, head->data);
        }
        head = head->next;
    }

    return new_list;
}

int main() {
    Node *head = NULL;
    Person data;

    FILE *fp = fopen("exercise1.bin", "rb");
    if (fp == NULL) {
        printf("Error opening file 'exercise1.bin'.\n");
        return 1;
    }

    while (fread(&data, sizeof(Person), 1, fp) == 1) {
        insertlast(&head, data);
    } 
    fclose(fp); // Always close the file after reading

    Node *newlist = seperate(head);

    FILE *ffp = fopen("writtenS.dat", "wb");
    if (ffp == NULL) {
        printf("Error opening file 'writtenS.dat'.\n");
        return 1;
    }

    Node *current = newlist;
    while (current != NULL) {
        fwrite(&current->data, sizeof(Person), 1, ffp);
        current = current->next;
    }

    fclose(ffp); // Always close the file after writing
    printf("The data has been written to 'writtenS.dat'.\n");

    return 0;
}
