#include <stdio.h>
int main(){
 int n = 4;
 
 int ways = 0;
 int temp = 1;
 int temp2 = 2;
  for (int i =0; i < n; i++) {
    ways = temp + temp2;
    temp = temp2; 
    temp2 = ways; 
  }
  
    
    
    printf("%d" , ways);
}