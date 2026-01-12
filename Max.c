#include <stdio.h>
int main(){
    int num = 966; 
    int array[10];
    int count = 0;
    int returnNum = 0;


    for (int i = 0; num > 0; i++)
    {
        array[i] = num % 10;
        num = num/10;
        count++;
    }
    for (int i = count - 1; i >= 0; i--)
{
    if (array[i] == 6)
    {
        array[i] = 9;
        break;
    }
}
    for (int i = count - 1; i >= 0; i--)
   {
    returnNum = returnNum * 10 + array[i];
   }
    
   printf("%d", returnNum);











    // for (int i = 0; num > 0; i++)
    // {
    //     array[i] = num % 10;
    //     num = num/10;
    //     count++;
    // }
    // for (int i = 0; i < count ; i++)
    // {
    //    for (int j = 0; j < count -1; j++)
    //    {
    //     if (array[j] < array[j+1])
    //     {
    //         int temp = array[j];
    //         array[j] = array[j+1];
    //         array[j+1] = temp;       
    //     }
    //    }
    // }
    // for (int i = 0; i < count; i++)
    // {
    //    printf("%d" , array[i]);
    // }
    
    
}