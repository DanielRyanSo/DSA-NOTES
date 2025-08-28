
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char name[10];
    int age;
} person;

typedef struct {
    person personlist[10];
    int count;
} record;

void insertLast(record *list, char name[10], int age){
    strcpy(list->personlist[list->count].name, name);
    list->personlist[list->count].age = age;
    (list->count)++;
}

void insertFirst(record *list, char name[10], int age){
    int i;
    for(i = list->count; i > 0; i--){
        list->personlist[i] = list->personlist[i - 1];
    }
    strcpy(list->personlist[0].name, name);
    list->personlist[0].age = age;
    (list->count)++;
}

void deleteLast(record *list){
    if(list->count > 0){
        (list->count)--;
    }
}

void deleteFirst(record *list){
    int i=0;
	for(i = 0; i < list->count - 1; i++){
        list->personlist[i] = list->personlist[i + 1];
    }
    (list->count)--;
}

void deleteIndex(record *list){
	int index=0;
	
	printf("\nTo Delete Index choose an index to delete: \n");
	scanf("%d", &index);
	
	int i;
    for(i = index; i < list->count - 1; i++){
        list->personlist[i] = list->personlist[i + 1];
    }
    (list->count)--;
}

void insertAt(record *list, char name[10], int age, int index){
    int i;
    for (i = list->count; i > index; i--) {
        list->personlist[i] = list->personlist[i - 1];
    }
    strcpy(list->personlist[index].name, name);
    list->personlist[index].age = age;
    (list->count)++;
}

int main() {
    int i;
    record pRecord;
    pRecord.count = 0;

    printf("\nPopulate is set to 5 in size 10: \n"); 
    printf("\nPopulate record: \n\n");
    for (i = 0; i < 5; i++){
        printf("Enter name %d: ", i + 1);
        scanf("%s", pRecord.personlist[i].name); 
        printf("Enter age %d: ", i + 1);
        scanf("%d", &pRecord.personlist[i].age);
        pRecord.count++;
    }
    
    printf("\nBefore ADT:\n");
    for (i = 0; i<pRecord.count; i++){
        printf("%s %d\n", pRecord.personlist[i].name, pRecord.personlist[i].age);
    }
    
    printf("\nAfter ADT:\n");
    deleteFirst(&pRecord);
    deleteLast(&pRecord);
    insertLast(&pRecord, "InsertLast", 19);
    insertFirst(&pRecord, "InsertFirst", 20);
    insertAt(&pRecord, "InsertAt", 25, 1);
    
    for (i = 0; i<pRecord.count; i++){
        printf("%s %d index: %d\n", pRecord.personlist[i].name, pRecord.personlist[i].age, i);
    }
    
	deleteIndex(&pRecord);
	
    for (i = 0; i<pRecord.count; i++){
        printf("%s %d index: %d\n", pRecord.personlist[i].name, pRecord.personlist[i].age, i);
    }
    
    return 0;
}


//insert sorted 
//sort students by yearlvl
