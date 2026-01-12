#include <stdio.h>

int main(){
    int nums[] = {-1,-4,-1,4};
    int numsSize = sizeof nums/sizeof nums[0];
    int count = 0;
    int one = 0;
    int two = 2;
    if (numsSize <= 2)
    {
        return count;
    }
    
    for (int i = 0; i < numsSize; i++){
         if (nums[one] + nums[two] == ((float)nums[i+1]) / 2
        )
            {

                count++;
            }
        one++;
        two++;  
    }
    printf("%d" ,count);
    return count;
}