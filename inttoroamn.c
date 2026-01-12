#include <stdio.h>

char toChar(int n){
    switch (n)
    {
    case 1: return 'I';
    case 5: return 'V';
    case 10: return 'X';
    case 50: return 'L';
    case 100: return 'C';
    case 500: return 'D';
    case 1000: return 'M';
    
    default: return 0;
    }
}

int main(){
 int number = 3749;
 int array[4];
 int divide= 10;
 int divided = 1;
 int count = 0;
 int value = 1;
 while (value > 0){
        value = (number % divide)/divided;
         divide *=10;
         divided *=10;
         array[count] = value;
         count++;
    }

// printf("%d" , array[0]);
 for (int i = 0; i < count; i++)
 {
    printf("%d\n" , array[i]);
 }
 
}