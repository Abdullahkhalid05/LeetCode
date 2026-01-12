#include <stdio.h>
int main(){
    int dimensions[6][2] ={{9,9},{10,8},{10,15},{2,8},{6,3}};
    int size = 5;
    int highestVal1 = dimensions[0][0] * dimensions[0][0] + dimensions[0][1] * dimensions[0][1];
    int highestVal2 = 0;
    for (int i = 0; i < size; i++)
    {
          int first = dimensions[i][0] * dimensions[i][0] + dimensions[i][1] * dimensions[i][1];
          int second = dimensions[i+1][0] * dimensions[i+1][0] + dimensions[i+1][1] * dimensions[i+1][1];
          if (highestVal1 < second)
          {
              highestVal1 = second;
              highestVal2 = i + 1;
            }
            
            
        }
        return dimensions[highestVal2][0] * dimensions[highestVal2][1];
        // printf("%d > %d\n" , first , second);
    printf("%d" , highestVal1);
    printf("%d" , highestVal2);
    // printf("%d" , second);
    //   // printf("%d" , dimensions[i][j]);
    //   int first = 
    // }
    // if (first > second)
    // {
    //     return dimensions[0][0] * dimensions[0][1];
    // }else
    // {
    //     return dimensions [1][0] * dimensions[1][1];
    // }
    
    
     
}