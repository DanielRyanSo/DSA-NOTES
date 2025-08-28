#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char prodName[50];
    int price;
} Product;

typedef struct node {
    Product data;
    struct node *next;
} Node;

void insertF(Node **, char [], int );
void display(Node *);
void insertL(Node **, char [], int );
void deleteF(Node **);
void deleteL(Node **);

int main() {
    Node *head = NULL;

    //insertF(&head, "Milk", 20);
    insertL(&head, "Water", 10);
    insertL(&head, "Juice", 15);
    //deleteL(&head);
    //deleteF(&head);
    //deleteF(&head);

    display(head);

    return 0;
}

void deleteF(Node **headRef){
	Node *hold = *headRef;
	*headRef =  (*headRef) -> next;
	free(hold);
	
}

void deleteL(Node **headRef){
	while((*headRef) -> next -> next != NULL){
		headRef = & (*headRef) -> next;
	}
	
	Node *hold = (*headRef) -> next;
	(*headRef) -> next = NULL;
	free(hold);
}

void insertL(Node **headRef, char prod[50], int pr) {
    Node *newnode = malloc(sizeof(Node));

    strcpy(newnode->data.prodName, prod);
    newnode -> data.price = pr;
    newnode -> next = NULL;  
	  
	while(*headRef != NULL){
    	headRef = &(*headRef)->next;
	}
	*headRef = newnode; 
}

void display(Node *headRef) {
    while (headRef != NULL) {
        printf("%s , %d \n", headRef->data.prodName, headRef->data.price);
        headRef = headRef->next;
    }
}

void insertF(Node **headRef, char prod[50], int pr) {
    Node *newnode = malloc(sizeof(Node));
    
    strcpy(newnode -> data.prodName, prod);
    newnode -> data.price = pr;
    newnode -> next = NULL;  
    
    newnode -> next = *headRef;
	*headRef = newnode; 
}


