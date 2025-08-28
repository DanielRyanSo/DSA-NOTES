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


void insertfirst(Node **head, int val){
    Node *newnode = malloc(sizeof(Node));
    newnode -> data = val;
    newnode -> link = NULL;
    if(*head == NULL){
        *head = newnode;
    }else{
        newnode -> link = *head;
        *head = newnode;
    }
    
}

void insertlast(Node **head, int val){
    Node *newnode = malloc(sizeof(Node));
    newnode -> data = val;
    newnode -> link = NULL;
   
    Node *temp = *head; 
    if(*head == NULL){
    	*head = newnode;
	}else{
		while(temp -> link != NULL){
			temp = temp -> link;
		}
		
	temp -> link = newnode; 
	}
}


void deletefirst(Node **head){
    Node *temp = *head;
    *head = (*head) -> link;
    free(temp);
}

void deletelast(Node **head){
    
    Node *temp = *head;
    
	if(*head == NULL){
		printf("linklist is empty");
	}else{
		while(temp -> link -> link != NULL){
			temp = temp -> link;
		}
	}
	
	Node *hold =  temp -> link;
	temp -> link = NULL;
	free(hold); 

}


void insertin(Node **head, int val, int place){
    Node *newnode = malloc(sizeof(Node));
    newnode -> data = val;
    newnode -> link = NULL;
    Node *temp = *head;
    
    if(*head == NULL){
        printf("Linked List is Empty");
    }else{
        int count = 1;
        while(temp -> link != NULL && count != place - 1){
            temp = temp -> link;
            count++;
        }
        newnode -> link = temp -> link;
        temp -> link = newnode;
}
}


void deletein(Node **head, int place){
    Node *temp = *head;
    Node *hold = *head;
    if(*head == NULL){
        printf("Linked List is Empty");
    }else{
        int count = 1;
        while(temp -> link != NULL && count != place - 1){
            temp = temp -> link;
            count++;
        }
        hold = temp -> link;
        temp -> link = temp -> link -> link;
        free(hold);
}
}

void traverse(Node *head){
    while(head != NULL){
        printf("%d ", head -> data);
        head = head -> link;
    }
}

