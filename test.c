#include<stdio.h>
#include<stdlib.h>

int linearSearch(int key, int arr[10], int n){
    for (int i=0; i<n; i++) {
        if (arr[i] == key) {
            return i;
        }
    }
    return -1; 
}

int main(){
    int n,key;
    printf("enter the size of an array: \n");
    scanf("%d",&n);
    int arr[n];
    printf("enter the elements of an array: \n");
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]); 
    }
    printf("enter the key: ");
    scanf("%d",&key);
    int result = linearSearch(key,arr,n);
    printf("file found at index: %d",result);
}