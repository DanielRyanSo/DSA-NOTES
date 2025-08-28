#include <stdio.h>

int add(int *, int *, int *);

int main(){
    int x=10;
    int y=20;
    int sum=0;
    
    add(&x, &y, &sum);
    
    printf("sum is: %d", sum);
    
    return 0;
}

int add(int *x, int *y, int *sum){
    *sum=*x+*y;
}

