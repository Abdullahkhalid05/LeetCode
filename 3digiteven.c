#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

 int cmp(const void *a , const void *b){
    return(*(int*)a - *(int*)b);
    }
int main(){
    int digits[] = {2,4,1,0};
    int digitsSize = sizeof digits/sizeof digits[0];
    
    int array[1000] ;
    
    bool boolArray[1000] = {false};
    
    
    int count = 0;
    for (int i = 0; i < digitsSize; i++){
        if (digits[i] == 0)continue;  
        for (int j = 0; j < digitsSize; j++){
            if (j == i)continue;
            for (int k = 0; k < digitsSize ; k++){
               if (k == i || k == j)continue;


               int num = (digits[i] *100) + (digits[j] * 10) + digits[k];
               if (num % 2 != 0) continue;
               if (boolArray[num] == false)
               {
                   boolArray[num] = true;
                   array[count++] =num;
                }
                
                
            }  
        }
    }
    
    
    
    
    int size = count;
    
    // lets add qsort in it 
    
    qsort(array , size , sizeof(int) , cmp);
    for (int i = 0; i < size; i++)
    {
        printf("%d \n",array[i]);
    }
    
    //    *returnSize = size; this retrn size is also for leetcode 
    //    return array;
    
}

// bool exit = false;
// boolArray[102] array[102] 
//228 288 282 
// 123 130 102  132 103 120
// 302 320 321 312 310 301


// int *array = (int* )malloc(100 * sizeof(int));//this one for leetcode


// exit = false;
// for (int m = 0; m < count; m++){
//     if (array[m] == num){
//       exit = true;
//     }
// }
// if (!exit){
//     array[count++] =num;
// }


// for (int i = 0; i < size; i++)
// {
    //    for (int j = i +1; j < size; j++)
    //    {
    //     if (array[i] ==array[j])
    //     {
        
    //         for (int k = j; k < size - 1; k++)
    //         {
    //             array[k] = array[k +1];
    //         }
    //        size--;
    //        j--;
    //     }
    //    }
       
    // }

    
     //    if (((digits[i] *100) + (digits[j] * 10) + digits[k]) % 2 == 0)
            //    {
                
            //       array[count++] =(digits[i] *100) + (digits[j] * 10) + digits[k];
            //    }
