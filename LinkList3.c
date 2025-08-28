// Online C compiler to run C program online
#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    int data;
    struct node *link;
}Node;

void insertfirst(Node **, int);
void traverse(Node *);
void insertlast(Node **, int);
void insertin(Node **, int, int);
void deletefirst(Node **);
void deletelast(Node **);
void deletein(Node **, int);

int main() {
    // Write C code here
    Node *head = NULL;
    
    insertfirst(&head, 10);
    insertfirst(&head, 111);
    insertlast(&head, 112);
    insertfirst(&head, 113);
    insertlast(&head, 90);
    insertin(&head, 11, 4);
    //deletefirst(&head);
    //deletelast(&head);
    //deletein(&head, 4);
    traverse(head);
    
    return 0;
}

void insertlast(Node **headRef, int val){
    Node *newnode = malloc(sizeof(Node));
    newnode -> data = val;
    newnode -> link = NULL;
   
    while(*headRef != NULL){
    	headRef = &(*headRef)->link;
	}
	*headRef = newnode;
}


void deletefirst(Node **head){
    Node *temp = *head;
    *head = (*head) -> link;
    free(temp);
}

void deletelast(Node **headRef){
    
	while((*headRef) -> link -> link != NULL){
    	headRef = &(*headRef) -> link; 
	}

	Node *hold = (*headRef) -> link;
	(*headRef) -> link = NULL;
	free(hold); 
}


void insertin(Node **headRef, int val, int place){
    Node *newnode = malloc(sizeof(Node));
    newnode -> data = val;
    newnode -> link = NULL;
    
    int count = 1;
    while((*headRef) != NULL && count != place - 1){
        headRef = &(*headRef) -> link;
        count++;
    }
    newnode -> link = (*headRef) -> link;
    (*headRef) -> link = newnode;
}


void deletein(Node **headRef, int place){
    Node *hold = *headRef;
    
        int count = 1;
        while((*headRef) -> link != NULL && count != place - 1){
            headRef = &(*headRef) -> link;
            count++;
        }
        hold = (*headRef) -> link;
        (*headRef) -> link = (*headRef) -> link -> link;
        free(hold);
}

void traverse(Node *head){
    while(head != NULL){
        printf("%d ", head -> data);
        head = head -> link;
    }
}

void insertfirst(Node **headRef, int val){
    Node *newnode = malloc(sizeof(Node));
    newnode -> data = val;
    newnode -> link = NULL;
    
    newnode -> link = *headRef;
    *headRef = newnode;
    
}
    

