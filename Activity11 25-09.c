#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct personInfo{
	char name[50];
	int age;
	int allowance[5];
	int weeklyAllowance;
}personInfo;

int main(){
	personInfo p1;
	p1.weeklyAllowance=0;
	int i=0;

	printf("Enter name: ");
	scanf("%49s", &p1.name);
	printf("Enter age: ");
	scanf("%d", &p1.age);
	printf("Input allowance: ");
	for(i=0;i<5;i++){
	scanf("%d", &p1.allowance[i]);
	p1.weeklyAllowance+=p1.allowance[i];
	}
	printf("%d", p1.weeklyAllowance);
}	
	
