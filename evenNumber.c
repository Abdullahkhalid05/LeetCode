#include <stdio.h>
int main(){
    int nums[] ={555,901,482,1771};
    int numsSize = sizeof nums/sizeof nums[0];
    int count=0;
    int divident = 10;
    int returning =0;
   for (int i = 0; i < numsSize; i++)
   {
     while (nums[i] > 0)
     {
       if (nums[i] % 10 >= 0)
       {
        count++;
      }
      nums[i] = nums[i]/divident;
       
    }
    if (count % 2 ==0)
    {
      returning++;
    }
     count = 0;
   }
   printf("%d" ,returning);
   
}