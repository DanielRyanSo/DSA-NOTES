#include <stdio.h>
#include <stdlib.h>

int main(){
	int arr[100];
	int i;
	int size;
	int count=0;
	
	printf("Enter size: ");
	scanf("%d", &size);
	
	for(i=0; i<size;i++){
		scanf("%d", &arr[i]);
		count++;
	}
	
	for(i=0;i<count;i++){
		if(arr[i]%2==0){
			arr[i]=arr[i]*2;
		}else{
			arr[i]=arr[i]*3;
		}
	}
	
	for(i=0;i<count;i++){
		printf("%d ", arr[i]);
	}


}
