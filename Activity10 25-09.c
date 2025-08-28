#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct personInfo{
	int age;
	char name[50];
}personInfo;

int main(){
	personInfo people[5];
	int i;
	for(i=0;i<5;i++){
		printf("Enter age of person %d: ", i+1);
		scanf("%d", &people[i].age);
		printf("Enter name: ");
		scanf("%s", &people[i].name);
	}
	
	for(i=0;i<5;i++){
		if(people[i].age>=18){
			printf("%s is above 18", people[i].name);
		}
		
	}
	
}
