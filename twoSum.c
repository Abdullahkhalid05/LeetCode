#include <stdio.h>
int main(){
    int array[] = {2,4,5,6};
    int target = 6;
    int size = sizeof(array) / sizeof(array[0]);
    
    int* sizeReturn = NULL;

    int *result = (int *)malloc(2 * sizeof(int));

    for (int i = 0; i < size; i++) {
        for (int j = i + 1; j < size ; j++) {
            if (array[i] + array[j] == target)  {
                result[0] = i;
                result[1]= j;
                *sizeReturn = 2;
                return result;
            }
            
        }
        
    }

    free(result); 
    return 0;
}