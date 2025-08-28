#include <stdio.h>
#include <string.h>
#include <stdlib.h>


typedef struct {
    int date;
    int month;
    int year;
}Date;

typedef struct {
    char prodName[30];
    float prodPrice;
    int prodQty;
    Date expDate;
}Product;

typedef struct node{
    Product prod;
    struct node *next;
}Node;

void newproduct(Node ** head_ref, char *Name, float Price, int Qty, Date exp);
void displayALL(Node *headRef);

int main(){
    Node *head = NULL;
    Date milk = {03, 02, 2024};
    Date Cheese = {01, 12, 2000};
    Date Biscuit = {11, 10, 2020};
    
    newproduct(&head, "Milk", 19.99, 2, milk);
    newproduct(&head, "Cheese", 20.00, 3, Cheese);
    newproduct(&head, "Biscuit", 15.99, 1, Biscuit);

    displayALL(head);

}

void newproduct(Node ** head_ref, char *Name, float Price, int Qty, Date exp){
    Node *newnode = malloc(sizeof(Node));
    strcpy(newnode -> prod.prodName, Name);
    newnode -> prod.prodPrice = Price;
    newnode -> prod.prodQty = Qty;
    newnode -> prod.expDate = exp;
    newnode -> next = NULL;

    while(*head_ref != NULL){
        head_ref = &(*head_ref) -> next;
    }
    *head_ref = newnode;
}

void displayALL(Node *headRef) {
    while (headRef != NULL) {
        printf("%s , %.2f \n", headRef -> prod.prodName, headRef -> prod.prodPrice);
        headRef = headRef->next;
    }
}


