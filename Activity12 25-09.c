#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct personInfo{
	char name[50];
	int allowance[3];
	int weeklyAllowance;
}personInfo;

int main(){
	personInfo people[3];
	int i;
	int j;
	for(i=0; i<3; i++){
	people[i].weeklyAllowance=0;
	printf("Enter name: ");
	scanf("%49s", &people[i].name);
	printf("Input allowance: ");
	for(j=0;j<3;j++){
	scanf("%d", &people[i].allowance[j]);
	people[i].weeklyAllowance+=people[i].allowance[j];
	}
	printf("%d\n", people[i].weeklyAllowance);
	}
	
}	
	
