#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int data;
    struct node *next;
} Node;

void traverse(Node *head);
void insertlast(Node **head, int val);
void insertfirst(Node **head, int val);

int main() {
    Node* head = NULL;
    
    insertlast(&head, 6); 
    insertlast(&head, 8); 
    insertfirst(&head, 10);
    
    traverse(head);  
    return 0;
}

void insertfirst(Node **head, int val){
	Node *firstnode = malloc(sizeof(Node));
	firstnode->data = val;
	firstnode->next = NULL;
	
	if(*head == NULL){
		*head = firstnode;
	}else{
		firstnode->next = *head;
		*head = firstnode;
	}
}

void traverse(Node *head) {
    Node *x = head;
    while (x != NULL) {
        printf("%d ", x->data);
        x = x->next;
    }
    printf("\n");  
}

void insertlast(Node **head, int val) {
    Node *newnode = malloc(sizeof(Node));
    newnode->data = val;
    newnode->next = NULL;

    if (*head == NULL) {
        *head = newnode;  
    }else{
        Node *temp = *head;
        while (temp->next != NULL) {
            temp = temp->next;  
        }
        temp->next = newnode; 
    }
}

