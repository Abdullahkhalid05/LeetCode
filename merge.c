#include <stdio.h>

int main(){
 int nums1[] = {0};
 int m = 0;
 int nums1Size =sizeof nums1 / sizeof nums1[0];
 int nums2[] = {2};
 int  n = 1;
 int nums2Size = sizeof nums2 / sizeof nums2[0];
 int mainArray[m+n] = {};
 int num = 0;
 for (int i = 0; i < m+n; i++)
 {
    if (i < m)
    {
        mainArray[i] = nums1[i];
    }else{
        mainArray[i] = nums2[num];
        num++;
    }
    
 }
 for (int i = 0; i < n+m; i++)
 {
    for (int j = 0; j < m+n -1; j++)
    {
      if (mainArray[j] > mainArray[j+1])
      {
        int temp = mainArray[j];
        mainArray[j] = mainArray[j+1] ;
        mainArray[j+1] = temp;
      }
      
    }
    
 }
 for (int i = 0; i < m+n; i++)
 {
    printf("%d" , mainArray[i]);
 }
 
}