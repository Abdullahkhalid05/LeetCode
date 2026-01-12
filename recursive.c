#include <stdio.h>

void Recursive(int n){
    if (n > 5)return;
    printf("%d" , n);
    Recursive(++n);
    
}

int main(){
   Recursive(0);
}