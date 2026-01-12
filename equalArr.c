#include <stdio.h>

int main(){
    int nums[] ={9,9};
    int numsSize= sizeof nums/sizeof nums[0];
    //lets check if k is smallest in the array
    //get the second largest number in the array
    // agar 2nd large sy baray number same hn toh un 
    //ko reduce to 2nd large krdo 
    int k = 1;
    int h = 0;
    int max1 = 0;
    int max2 ;
    int count = 0;
        for (int i = 1; i < numsSize; i++) {
            if(nums[i] == nums[0]){
               count++;
            }
        }
        printf("%d count\n %d numsSize\n", count ,numsSize);
        if (count == numsSize-1 && numsSize == 2){
            h = 1;
            return h;
        }
        printf("%d",h);

        
    
  
  for (int i = 0; i < numsSize; i++)
  {
    if (nums[i] > k && numsSize == 1)
    {
        h = 1;
        break;
    }
    if (nums[i] != k && nums[i] > k && numsSize == 1 )
    {
      h = 1;
      break;
    }
     if (nums[i] == k && numsSize==1)
    {
        h = 0;
        break;
    }
    
    
    while (nums[i] !=k)
    {
        h++;
    
    for (int i = 0; i < numsSize; i++){
        if (k > nums[i])
        {
            return -1;
            break;
        }
    }   
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] > max1)
        {
            max2 = max1;
            max1 = nums[i];
        }else if(nums[i] > max2 && nums[i] != max1){
          max2 = nums[i];
        }
        
    }
    for (int i = 0; i < numsSize; i++)
    {
        if (nums[i] > max2 && nums[i] != max1)
        {
            return -1;
            h = -1;
        }else if (nums[i] > max2)
        {
            nums[i] = max2;
        } 
    }
   
    if (nums[i] == max2 && max2 !=k)
    {
        max1 = nums[0];
        max2 =k;
    }else{
    max2 = -1;
    max1 =0;}
}  
}
}