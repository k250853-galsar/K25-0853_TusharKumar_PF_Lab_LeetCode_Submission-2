//Completed
#include<stdio.h>

void ChangeArr(int n, int *arr){
	int nonZeroIndex=0;
    for(int i=0; i<n; i++){
        if(arr[i]!=0){
            arr[nonZeroIndex]=arr[i];
            nonZeroIndex++;
        }
    }

    for(int i=nonZeroIndex; i<n; i++){
        arr[i]=0;
    }
}
int main(){
	int n;
	printf("Enter length of array: ");
	scanf("%d", &n);
	int arr[n];
	printf("Enter elements of array:\n");
	for(int i=0; i<n; i++){
		scanf("%d", &arr[i]);
	}
	ChangeArr(n,&arr);
	for(int i=0; i<n; i++){
		printf("%d ", arr[i]);
	}
	
	return 0;
}
