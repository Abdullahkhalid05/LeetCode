#include <stdio.h>
int main(){
    char text[] = "hello world";
    char brokenLetters[] = "ad"; 
    int brokenCount = 0;
    int letterCount = 0;
    int start = 0;
    int end = 0;
   for (int i = 0; text[i] != '\0'; i++)
   {
    for ( start; text[start] != ' ' ; start++)
    {
        end = start;
        printf("%d" , end);
    }
    start = end + 1;
   }
   
    // printf(" here is %d\n" , letterCount);
    // printf("%d" , brokenCount);
    printf("%d" , end);
}