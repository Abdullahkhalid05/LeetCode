#include <stdio.h>

int main(){
    int nums[] ={1,3,5,7,9,11,13,15};
    int numsSize = sizeof nums / sizeof nums[0];
    int target = 9;

    int left = 0;
    int right = numsSize-1;
    int found = 0;
    int index = 0;
    while (left <= right)
    {
        int middle = (left + right)/2;
        
        if (nums[middle] == target) {
            found = nums[middle];
            index = middle;
            break;
        } else if (target > nums[middle]) {
            left = middle + 1;
        } else {
            right = middle - 1;
        }
        
    }
    
printf("%d %d" , found ,index);

    
}