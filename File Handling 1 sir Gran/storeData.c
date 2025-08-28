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

int main() {
    Node *head = NULL;
    Date milk = {03, 02, 2024};
    Date Cheese = {01, 12, 2000};
    Date Biscuit = {11, 10, 2020};
    
    newproduct(&head, "Milk", 19.99, 2, milk);
    newproduct(&head, "Cheese", 20.00, 3, Cheese);
    newproduct(&head, "Biscuit", 15.99, 1, Biscuit);

    FILE *fp = fopen("product.dat", "wb");
    if (fp != NULL) {
        Node *current = head;
        while (current != NULL) {
            fwrite(&current->prod, sizeof(Product), 1, fp);  // Write the Product structure
            current = current->next;
        }
        printf("The data is written to the file.\n");
        fclose(fp);
    } else {
        printf("Error opening file for writing.\n");
    }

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
