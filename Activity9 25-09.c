#include <stdio.h>
#include <stdlib.h>
#include <string.h>
 
typedef struct{
	char fName[50];
	char MI;
	char lName[50];
}name;
 
typedef struct{
	name personName;
	int age;
	float height;
}person;
 
typedef struct{
	person contactPerson;
	long long int mobileNumber;
	char relationship[50];
 
}emergency;
 
typedef struct{
	int idNum;
	char schoolName[50];
	int yearLvl;
}school;

typedef struct{
	person personInfo;
	school schoolInfo;
	emergency emergencyContactInfo;
}info;
 
typedef struct{
	info studentInfo;
}record;
 
int main(){

	record stud1;

	printf("---Fill Up Student 1 Details---\n");
	printf("Input stud1 fname: ");
	scanf("%s", &stud1.studentInfo.personInfo.personName.fName);
 	printf("Input stud1 MI: ");
	scanf(" %s", &stud1.studentInfo.personInfo.personName.MI);
	printf("Input stud1 lname: ");
	scanf("%s", &stud1.studentInfo.personInfo.personName.lName);
	printf("Input stud1 age: ");
	scanf("%d", &stud1.studentInfo.personInfo.age);
	printf("Input stud1 height: ");
	scanf("%f", &stud1.studentInfo.personInfo.height);
	
	stud1.studentInfo.schoolInfo.idNum = 12;
	strcpy(stud1.studentInfo.schoolInfo.schoolName, "University Of San Carlos");
	stud1.studentInfo.schoolInfo.yearLvl = 2;
	
	strcpy(stud1.studentInfo.emergencyContactInfo.contactPerson.personName.fName, "Helen");
	stud1.studentInfo.emergencyContactInfo.contactPerson.personName.MI= 'G';
	strcpy(stud1.studentInfo.emergencyContactInfo.contactPerson.personName.lName, "So");
	stud1.studentInfo.emergencyContactInfo.contactPerson.age= 50;
	stud1.studentInfo.emergencyContactInfo.contactPerson.height= 180.22;
	stud1.studentInfo.emergencyContactInfo.mobileNumber = 639562914619;
	
	
	strcpy(stud1.studentInfo.emergencyContactInfo.relationship, "Mother");
	
	printf("\n\n---Stud1 school Info---\n");
	
	printf("Stud1 id num: %d\n", stud1.studentInfo.schoolInfo.idNum);
	printf("Stud1 schoolName: %s\n", stud1.studentInfo.schoolInfo.schoolName);
	printf("Stud1 id yrLvl: %d\n", stud1.studentInfo.schoolInfo.yearLvl);
	
	printf("\n\n---Stud1 emergency contacts---\n");
	printf("Stud1 Contact fname: %s\n", stud1.studentInfo.emergencyContactInfo.contactPerson.personName.fName);
	printf("Stud1 Contact MI: %c\n", stud1.studentInfo.emergencyContactInfo.contactPerson.personName.MI);
	printf("Stud1 Contact lname: %s\n", stud1.studentInfo.emergencyContactInfo.contactPerson.personName.lName);
	printf("Stud1 Contact age: %d\n", stud1.studentInfo.emergencyContactInfo.contactPerson.age);
	printf("Stud1 Contact height: %.2f\n", stud1.studentInfo.emergencyContactInfo.contactPerson.height);
	printf("Stud1 contact #: %lld\n", stud1.studentInfo.emergencyContactInfo.mobileNumber);
	printf("Stud1 contact relationship: %s\n", stud1.studentInfo.emergencyContactInfo.relationship);
	
}
