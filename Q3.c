//Completed
#include<stdio.h>

int removeDuplicates(int arr[], int n){
    if(n==0) return 0;
    
    int uniqueIndex=0;
    
    for(int i=1; i<n; i++){
        if(arr[i]!=arr[uniqueIndex]){
            uniqueIndex++;
            arr[uniqueIndex]=arr[i];
        }
    }
    
    return uniqueIndex + 1;
}

int main(){
    int n;
    printf("Enter length of array: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter elements of array (sorted in non-decreasing order):\n");
    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }
    
    int k=removeDuplicates(arr, n);
    
    printf("Number of unique elements: %d\n", k);
    printf("Array after removing duplicates: ");
    for(int i=0; i<k; i++){
        printf("%d ", arr[i]);
    }
    
    if(k<n){
        for(int i=k; i<n; i++){
            printf("_ ");
        }
    }
    
    return 0;
}
