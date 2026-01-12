#include <stdio.h>
#include <stdbool.h>

int main(){
    char  s[]= "a.";
    char another[20];
    int j = 0;
    int i = 0;
    bool result = true;
    for (i = 0; s[i] != '\0'; i++)
    {
        
      if (s[i] >= 'A'  && s[i] <= 'Z' || s[i] >= 'a' && s[i] <= 'z')
      {
        if (s[i] >= 'A'  && s[i] <= 'Z')
        {
            s[i] = s[i] + 32;
        }
      }else{
        continue;
      }
      another[j] = s[i];

      j++;
    }
    another[j] = '\0';
    printf("%d" , i);
    printf("%d" , j);
    int center = j/2;
    int left  = 0;
    int right = j - 1;
    if(i == 2 && s[1] >= 'A'  && s[1] <= 'Z' || s[1] >= 'a' && s[1] <= 'z' && j==1){
        result = false ;
       printf("%d" , result) ;
    }
    while (center > left)
    {
        if (another[left] != another[right])
        {
           result = false;
        }
        left++;
        right--;
    }
    
    // printf("%d" , result);
}