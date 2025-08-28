#include <stdio.h>
#include <stdlib.h>

typedef struct profile {
    char fname[50];
    char MI;
} name;

typedef struct personInfo {
    name Pname;
    int age;
} personInfo;

personInfo* age(personInfo persons[], int* agecount) {
    personInfo* newarray = malloc(5 * sizeof(personInfo));
    if (newarray == NULL) {
        exit(1);
    }

    int j = 0; 
    int i =0;
    *agecount = 0; 

    for (i = 0; i < 5; i++) {
        if (persons[i].age > 18) {
            newarray[j] = persons[i];
            j++;
            (*agecount)++;
        }
    }

    personInfo* resizedArray = realloc(newarray, (*agecount) * sizeof(personInfo));
    if (resizedArray == NULL && *agecount > 0) {
        free(newarray); // Free the original array before exiting
        exit(1);
    }

    return resizedArray ? resizedArray : newarray; // Return the resized array or original if realloc failed
}

int main() {
    personInfo person[5] = {
        {{"Patrick", 'M'}, 28}, 
        {{"Gran", 'M'}, 29}, 
        {{"Chris", 'M'}, 16}, 
        {{"Josh", 'M'}, 30},
        {{"John", 'M'}, 12},
    };

    int agecount = 0;
    int i;

    personInfo* newList = age(person, &agecount);

    for (i = 0; i < agecount; i++) {
        printf("%s\n", newList[i].Pname.fname);
    }

    return 0;
}

