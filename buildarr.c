#include <stdio.h>
#include <stdlib.h>
int* buildArr(int* nums , int numsSize , int* returnSize){
   int* arr = (int *)malloc(numsSize * sizeof(int));
    for (int i = 0; i < numsSize; i++)
    {
       arr[i] = nums[nums[i]] ;
    }
    *returnSize = numsSize ;
    return arr;
};


int main(){
 int nums[] ={0,2,1,5,3,4};
 int numsSize= sizeof nums/sizeof nums[0];
 int returnSize;
 
 
 int* result = buildArr(nums,numsSize,&returnSize);
 free(result);
 return 0;
}