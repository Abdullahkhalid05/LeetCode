#include <stdio.h>
 
int main(){
    int arry1[]={1,2,13,15 ,23};
    int arry2[] = {3,4,12,14 ,23};
    int size1 = sizeof arry1/sizeof arry1[0];
    int size2 = sizeof arry2/sizeof arry2[0];
    int size = size1 + size2;

    int mergedArray[size];
     int count1 = 0 , count2 = 0 , i =0;
     int left = 0;
     int right  = size1 ;
     int mid = (left + right)/ 2;
     
     for (int i = 0; i < mid; i++)
     {
         printf("%d\n" , arry1[i]);
     }

     
     
//      while (count1 < size1 && count2 < size2)
//   {
//     if (arry1[count1] < arry2[count2])
//     {
//         mergedArray[i++] = arry1[count1++];
//     }else{
//         mergedArray[i++] = arry2[count2++];
//     }
//   }
//   while (count1 < size1)
//   {
//       mergedArray[i++] = arry1[count1++];
//     }
//   while (count2 < size2)
//   {
//     mergedArray[i++] = arry2[count2++];
//   }
  
  
  
    // for (int i = 0; i < size; i++)
    // {
    //     printf("%d\n" , mergedArray[i]);
    // }
    
}

















    // for (int i = 0; i < size; i++){
    //     if (count1 > size1 && count2 <size2)
    //     {
    //         mergedArray[i] = arry2[count2];
    //         count2++;
    //         continue;
    //     }
    //     if (count2 > size2 && count1 <size1)
    //     {
    //         mergedArray[i] = arry2[count1];
    //         count1++;
    //         continue;
    //     }
        
    //     if (arry1[count1] <= arry2[count2])
    //     {
    //         mergedArray[i] = arry1[count1];
    //         count1++;
    //     }else
    //     {
    //         mergedArray[i] = arry2[count2];
    //         count2++;
    //     }
        
        
        
    // }