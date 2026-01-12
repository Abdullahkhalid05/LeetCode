#include <stdio.h>

int main(){
  
    int n = 46;
    int count[10]={0,0,0,0,0,0,0,0,0,0};
    int temp = n;
    int col = 0;
    int multiple2 = 1;
    int powerCount[31][10]= {0};
    while (temp > 0)
    {
        int digit = temp % 10;
        count[digit]++;
        temp = temp / 10;
    }
    while (col < 30)
    {
       int temp2 = multiple2;
    while (temp2 > 0)
    {
        int divide = temp2 % 10;
        powerCount[col][divide]++;
        temp2 = temp2/10;
    }
     multiple2 = multiple2 *2;
     col++;
   }
   for (int i = 0; i < 30; i++)
   {
    int match = 1;
    for (int j = 0; j < 10; j++)
    {
       if (count[j] !== powerCount[i][j])
       {
        match = 0;
         break;
       }
    }
     if (match)
    {
        return 1; 
    }
    
   }
   return 0;
   
}