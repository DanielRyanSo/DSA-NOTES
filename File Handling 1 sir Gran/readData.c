#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct {
    int date;
    int month;
    int year;
} Date;

typedef struct {
    char prodName[30];
    float prodPrice;
    int prodQty;
    Date expDate;
} Product;

typedef struct node {
    Product prod;
    struct node *next;
} Node;

void newproduct(Node **head_ref, char *Name, float Price, int Qty, Date exp);
void displayALL(Node *headRef);

int main() {
    Node *head = NULL;

    FILE *fp = fopen("product.dat", "rb");
    if (fp == NULL) {
        printf("Error opening file for reading.\n");
        return 1;  
    }

    Product prod;
    while (fread(&prod, sizeof(Product), 1, fp)) {
        newproduct(&head, prod.prodName, prod.prodPrice, prod.prodQty, prod.expDate);
    }

    fclose(fp);
    printf("Data has been read from 'product.dat'.\n");

    displayALL(head);

    return 0;
}

void newproduct(Node **head_ref, char *Name, float Price, int Qty, Date exp) {
    Node *newnode = malloc(sizeof(Node));
    strcpy(newnode->prod.prodName, Name);
    newnode->prod.prodPrice = Price;
    newnode->prod.prodQty = Qty;
    newnode->prod.expDate = exp;
    newnode->next = NULL;

    if (*head_ref == NULL) {
        *head_ref = newnode;
    } else {
        Node *temp = *head_ref;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newnode;
    }
}

void displayALL(Node *headRef) {
    while (headRef != NULL) {
        printf("Product Name: %s\n", headRef->prod.prodName);
        printf("Product Price: %.2f\n", headRef->prod.prodPrice);
        printf("Product Quantity: %d\n", headRef->prod.prodQty);
        printf("Expiration Date: %02d/%02d/%04d\n", headRef->prod.expDate.date, headRef->prod.expDate.month, headRef->prod.expDate.year);
        printf("-----------------------------------\n");
        headRef = headRef->next;
    }
}
