#include <stdio.h>
int main(){
    int nums[6] ={3,2,7,5,1,9};
    int numsSize = sizeof nums / sizeof nums[0];
    for (int i = 0; i < numsSize; i++)
    {
        for (int j = 0; j < numsSize -1; j++)
        {
            if (nums[j] > nums[j+1])
            {
                int temp = nums[j];
                nums[j] = nums[j+1];
                nums[j+1] = temp;
            }
        
        }
        
    }
    for (int i = 0; i < numsSize; i++)
    {
        printf("%d\n" , nums[i]);
    }
    
    
}