#include <stdio.h>
#include <stdlib.h> 

int cmp(const void *a , const void *b){
    return(*(int*)a - *(int*)b);
}
int main(){
    int nums[] = {1,4,3,7,5};
    int numsSize= sizeof nums/sizeof nums[0];

    qsort(nums , numsSize ,  sizeof(int) , cmp);
    for (int i = 0; i < numsSize; i++) {
        printf("%d ", nums[i]);
    }
}