#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct{
	char name[10];
	int age;
}personInfo;

typedef struct{
	char course[10];
	int grlvl;
}schoolInfo;

typedef struct{
	personInfo personDetails;
	schoolInfo schoolDetails;
	int idNum;
	int grades[5];
	int avgGrade; //to be calculated
}studentProfile;

typedef struct{
	studentProfile students[10];
	int count;
}record;

record getCourse(record);
record getYear(record);
studentProfile getInfo(record);
record getPassers(record);
record bsbylvl(record);

int main(){
	//populate
	record studentList = {
	{//studentProfile struct
	{//stud 1
	{"Daniel", 19}, {"CS", 2}, 100, {90, 91, 92, 93, 94} 	
	},
	{//stud 2
	{"Anthon", 20}, {"IS", 1}, 101, {80, 90, 99, 85, 90}
	},
	{//stud 3
	{"Anna", 19}, {"IT", 1}, 102, {78, 99, 89, 95, 60}
	},
	{//stud 4
	{"John", 22}, {"CS", 3}, 103, {81, 92, 92, 82, 73}
	},
	{//stud 5
	{"David", 24}, {"CS", 2}, 104, {80, 95, 98, 0, 70}
	},
	{//stud 6
	{"Jess", 20}, {"IT", 2}, 105, {80, 90, 99, 85, 70}
	},
	{//stud 7
	{"Rob", 30}, {"IS", 2}, 106, {80, 90, 99, 87, 70}
	},
	{//stud 8
	{"Part", 40}, {"IT", 2}, 107, {80, 96, 99, 85, 63}
	},
	{//stud 9
	{"Lin", 20}, {"IT", 2}, 108, {80, 99, 80, 83, 79}
	},
	{//stud 10
	{"Rafa", 25}, {"IS", 2}, 109, {80, 90, 99, 84, 75}
	},
	}
	, //count 
	10
	};
	//endofpopulate
	
	//getaverage
	int i, j;
	
	for(i = 0;i < studentList.count;i++){
		for(j = 0;j < 5;j++){
			studentList.students[i].avgGrade += studentList.students[i].grades[j]; 
	}
	}
	for(i = 0;i < studentList.count;i++){
		studentList.students[i].avgGrade = (studentList.students[i].avgGrade)/5;
	}
	//endofgetaverage
	
	record courseList;
	record yrList;
	record passerList;
	studentProfile searchedStudent;
	record sorted;
	
	courseList = getCourse(studentList);
	
	printf("\nStudents Under The Inputted Course: \n");
	for(i = 0;i < courseList.count;i++){
		printf("\nName: %s, Age: %d\n", courseList.students[i].personDetails.name, courseList.students[i].personDetails.age);
	}
	
	yrList = getYear(studentList);
	
	printf("\nStudents Under The Inputted Year: \n");
	for(i = 0;i < yrList.count;i++){
		printf("\nName: %s, Age: %d\n", yrList.students[i].personDetails.name, yrList.students[i].personDetails.age);
	}
	
	searchedStudent = getInfo(studentList);
	
	printf("\nData Of The Student: \n");
		printf("\nName: %s, \nAge: %d\nCourse: %s %d", searchedStudent.personDetails.name, searchedStudent.personDetails.age, searchedStudent.schoolDetails.course, searchedStudent.schoolDetails.grlvl);
	
	passerList = getPassers(studentList);
	
	printf("\n\nStudents Passers: \n");
	
	for(i = 0;i < passerList.count;i++){
		printf("\nName: %s, Age: %d Average Grade: %d\n", 
		passerList.students[i].personDetails.name, passerList.students[i].personDetails.age, 
		passerList.students[i].avgGrade);
	}
	
	sorted = bsbylvl(studentList);
	
	printf("\nSorted Students By Year Lvl: \n");
	for(i = 0;i < sorted.count;i++){
		printf("\nName: %s, Lvl: %d\n", sorted.students[i].personDetails.name, sorted.students[i].schoolDetails.grlvl);
	}
	
}

record bsbylvl(record BList){
    record returningsorted;
    studentProfile temp;
    int i, j;
    
    for( i=0; i<BList.count ; i++){
        for( j=0; j<BList.count - i - 1 ; j++){
            if(BList.students[j].schoolDetails.grlvl > BList.students[j+1].schoolDetails.grlvl){
                temp = BList.students[j+1];
                BList.students[j+1] = BList.students[j];
                BList.students[j] = temp;
            }
        }
    }
    
    returningsorted = BList;
    
    return returningsorted;
}

record getCourse(record CLists){
	record returningcourse;
	int i;
	int j=0;
	char input[10];
	returningcourse.count=0;
	
	printf("\nInput a Course: ");
	scanf("%s", input);
	
	for(i = 0 ;i < CLists.count;i++){
		if(strcmp(CLists.students[i].schoolDetails.course, input)==0){
			returningcourse.students[j++]=CLists.students[i];
			returningcourse.count++;
		}
	}
	
	return returningcourse;
}


record getYear(record YLists){
	record returningYear;
	int i;
	int j=0;
	int input;
	returningYear.count=0;
	
	printf("\nInput a Year: ");
	scanf("%d", &input);
	
	for(i = 0 ;i < YLists.count;i++){
		if(YLists.students[i].schoolDetails.grlvl == input){
			returningYear.students[j]=YLists.students[i];
			j++;
			returningYear.count++;
		}
	}
	return returningYear;
}


studentProfile getInfo(record IDLists){
	studentProfile returningID;
	int i;
	int j=0;
	int input;
	
	printf("\nInput a ID number of a student: ");
	scanf("%d", &input);
	
	for(i = 0 ;i < IDLists.count;i++){
		if(IDLists.students[i].idNum == input){
			returningID = IDLists.students[i];
		}
	}
	return returningID;
}

record getPassers(record PLists){
	record returningPass;
	int i;
	int j=0;
	int input;
	returningPass.count=0;
	
	for(i = 0 ;i < PLists.count;i++){
		if(PLists.students[i].avgGrade>=80){
			returningPass.students[j]=PLists.students[i];
			j++;
			returningPass.count++;
		}
	}
	return returningPass;
}
