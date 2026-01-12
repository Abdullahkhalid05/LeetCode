#include <stdio.h>
#include <stdbool.h>

int main(){
    int arr[4] = {2,6,4,1};
    int arrSize = sizeof arr/sizeof arr[0];
    bool output = false;
    for (int i = 0; i < arrSize;i++)
    {
        while (i < arrSize - 2)
        {
            if (arr[i] % 2 == 1 && arr[i + 1] %2 == 1 && arr[i +2] %2 == 1)
            {
              output = true;
            }
            i++;
        }
        
    }
    printf("%f" , output);
}