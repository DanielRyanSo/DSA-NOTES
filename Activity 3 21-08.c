#include <stdio.h>
#include <stdlib.h>

int main(){
	int arr[100];
	int evenarr[100];
	int oddarr[100];
	int i;
	int size;
	int count=0;
	int evencount=0;
	int oddcount=0;
	
	printf("Enter size: ");
	scanf("%d", &size);
	
	for(i=0; i<size;i++){
		scanf("%d", &arr[i]);
		count++;
	}
	
	for(i=0;i<count;i++){
		if(arr[i]%2==0){
			evenarr[evencount]=arr[i];
			evencount++;
		}else{
			oddarr[oddcount]=arr[i];	
			oddcount++;
		}
	}
	
	printf("Even are: ");
	
	for(i=0;i<evencount;i++){
		printf("%d ", evenarr[i]);
	}
	printf("Odd are: ");
	
	for(i=0;i<oddcount;i++){
		printf("%d ", oddarr[i]);
	}
}
	
