#include <stdio.h>

int main(){
    int arr[8]= { 22,4,54,12,53,23,75,6};
    int arrSize = sizeof arr/sizeof arr[0];
    for (int i = 0; i < arrSize-1; i++) {
        int start = i;
        for (int j = i + 1; j < arrSize; j++){
            if (arr[j] < arr[start]){
                start = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[start];
        arr[start] = temp;
    }
    for (int i = 0; i < arrSize; i++)
    {
        printf(" %d ,, ",arr[i]);
    }
    
}