#include <stdio.h>
#include <stdbool.h>

int main(){
    int x = 1231;
    int ten = 10;
    int count = 0;
    int arr[ten];
    bool result = true;

    while (x > 0)
    {
     arr[count] = x % 10;
     x = x / 10;
     count++;
    }

    int center = count / 2;
    int left = 0;
    int right  = count - 1;
   while (center > left)
    {
        if (arr[left] != arr[right])
        {
            return  result = false;
        }
        left++;
        right--;
    }
    
    
printf("%d" , result);
   

}