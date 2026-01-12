#include <stdio.h>

int main(){
    int nums[] ={3,3,3};
    int numsSize = sizeof nums/sizeof nums[0];
    int count = 0;
        if (nums[0] == nums[1] && nums[1] == nums[2])
        {
           return printf("equlatrial\n");
            
        }
        if (nums[0] == nums[1] || nums[0] == nums[2] || nums[1] == nums[2])
        {
            return printf("isoscales");
        }
        if (nums[0]!=nums[1] || nums[0] !=nums[2] || nums[0]+nums[1]>nums[2] || nums[0]+nums[2]>nums[1] || nums[1]+nums[2]>nums[0])
        {
            return printf("scalaent");
        }
        
}