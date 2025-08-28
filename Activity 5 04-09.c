#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main() {
    char x[]="The Quick Brown Fox Jumped Over the lazy Dog";
    int size=0;
    int count=0;
    int i; 
    int j;
    
    for(i=0;x[i]!='\0';i++){
        if(x[i]=='a'||x[i]=='e'||x[i]=='i'||x[i]=='o'||x[i]=='u'||x[i]=='A'||x[i]=='E'||x[i]=='I'||x[i]=='O'||x[i]=='U'){
        count++;
        }
    }
    char *vowels=malloc(sizeof(char)*count+1);
    for(i=0;x[i]!='\0';i++){
        if(x[i]=='a'||x[i]=='e'||x[i]=='i'||x[i]=='o'||x[i]=='u'||x[i]=='A'||x[i]=='E'||x[i]=='I'||x[i]=='O'||x[i]=='U'){
            vowels[j++]=x[i];
    }
    }
    
    for(i=0;vowels[i]!='\0';i++){
    printf("%c ", vowels[i]);
    }
    return 0;
}
