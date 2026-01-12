#include <stdio.h>
#include <stdbool.h>
 
int main(){
    int low =1;
    int high = 100; 
    // int numInParts = 0;
    // int left = 0;
    // int right = 0;
    int count = 0;
    int n = 0;
    for (int i = low; i < high; i++){
        int temp = i;
       while (temp > 0)
       {
       temp = temp / 10 ;
        n++;
        i = temp;
        if (n % 2 ==0)
        {
            printf("%d\n" , i );
        }
        
       }
       
}
}