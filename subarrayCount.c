#include <stdio.h>

int main(){
    int nums[] ={1,3,2,3,3} ;
    int numsSize = sizeof nums/sizeof nums[0];
    int k = 2;
    int temp = 0;
    int count = 0;
    for (int i = 0; i < numsSize; i++)
    {
       for (int j = 0; j <  numsSize; j++)
       {
                for (int k = i; k < j +1; k++){
                    // printf("%d", nums[k]);
                    if (nums[temp] == nums[k])
                    {
                        count++;
                    }
                    if (count >= 2)
                    {
                        // printf("%d\n", nums[k]);
                        printf("%d" , count);
                    }
                    
                }
                printf("\n");
             }    
        }
        
    }