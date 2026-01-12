#include <stdio.h>

int main(){
    int nums[3] ={1,1,2};
    int numsSize = sizeof(nums)/sizeof(nums[0]);
    int temp[100];
    int count = 0;
    for (int i = 0; i < numsSize; i++)
    {
        if (nums[i] != nums[i+1])
        {
            temp[count++] = nums[i];
        }
        
    }
    for (int  i = 0; i < count ; i++)
    {
        printf("%d" ,temp[i]);
    }
    
}