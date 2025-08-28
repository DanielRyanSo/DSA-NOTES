#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char fname[20];
    char MI;
    char lname[20];    
} name;

typedef struct {
    char schoolname[50];
    char schooladdress[50];
} schoolInfo;

typedef struct {
    int age;
    float height;
    name personName;
    schoolInfo personSchool;
} personInfo;

int main() {
    personInfo person1;
    
    printf("Enter age: ");
    scanf("%d", &person1.age);

    printf("Enter height: ");
    scanf("%f", &person1.height);

    printf("Enter first name: ");
    scanf("%s", person1.personName.fname);
    
    printf("Enter middle initial: ");
    scanf(" %c", &person1.personName.MI); 
    
    getchar(); 
    printf("Enter last name: ");
    scanf("%s", person1.personName.lname);
    
    printf("Enter school name: ");
    scanf(" %[^\n]", person1.personSchool.schoolname); 

    printf("Enter school address: ");
    scanf(" %[^\n]", person1.personSchool.schooladdress); 
    
    printf("\n--- Collected Information Of Student 1---\n");
    printf("Age: %d\n", person1.age);
    printf("Height: %.2f\n", person1.height);
    printf("First Name: %s\n", person1.personName.fname);
    printf("Middle Initial: %c\n", person1.personName.MI);
    printf("Last Name: %s\n", person1.personName.lname);
    printf("School Name: %s\n", person1.personSchool.schoolname);
    printf("School Address: %s\n", person1.personSchool.schooladdress);
    
    return 0;
}

