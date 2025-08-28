#include <stdio.h>
#include <string.h>
#include <ctype.h> 

int main(){
	char first[50];
	char second[50];
	int length1, length2, i;
	int reverse=1;
	
	printf("Enter first string: ");
	gets(first);
	printf("Enter second string: ");
	gets(second);
	
	
	length1 = strlen(first);
	length2 = strlen(second); 
	
	if(length1!=length2){
		reverse=0;
	}else{
		for (i = 0; i < length1; i++){
		first[i] = tolower(first[i]);
		second[i] = tolower(second[i]);
		} 
		for (i = 0; i < length1; i++){
		if (first[i] != second[length2 - 1 - i]){
 			reverse = 0;
			break;
		}
}

} if (reverse==1) {
 		printf("True.\n");
 			}else{
			printf("False.\n");
			}
 
	}



