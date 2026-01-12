#include <stdio.h>

int main(){
    char num[] = "6133337779";
     static char result[4]; 
    char array[10];
    int arrayNum = 0;
       for (int i = 0; num[i] != '\0' ; i++)
       {
        if (num[i] == num[i+1] && num[i] == num[i+2])
        {
          array[arrayNum] = num[i];
          arrayNum++;
        }
        
       }
       for (int i = 0; i < arrayNum - 1; i++) {
        for (int j = 0; j < arrayNum - i - 1; j++) {
            if (array[j] < array[j + 1]) {
                char temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }
       
       

    if (arrayNum > 0) {
        result[0] = array[0];
        result[1] = array[0];
        result[2] = array[0];
        result[3] = '\0';
    } else {
        result[0] = '\0';
    }

    return result;
}