#include <stdio.h>

char* main(){
    char *strs[] ={"flower","flowng" , "flow" , "flow" , "flower" , "klnza"};
    int strsSize= sizeof strs/ sizeof strs[0];
    int letterCount = 0;

    for (int i = 0; strs[0][i] != '\0'; i++)
    {
        letterCount++;  
    }

    int eachLength[30];  
    int length = 0;   
    
    for (int i = 0; i < strsSize; i++)
    {
        length = 0;
        for (int j = 0; j < letterCount;j++)
        {
        if (strs[0][j] == strs[i][j])
        {
            length++;
        }else{
            break;
        }
    }
     eachLength[i] = length;
    
}
 int minLength = eachLength[0];
for (int i = 1; i < strsSize; i++) {
        if (eachLength[i] < minLength) {
            minLength = eachLength[i];
        }
    }
 if (minLength == 0) {
        return "";
    }
   
       
       char* prefix = (char*)malloc((minLength + 1) * sizeof(char));
       for (int i = 0; i < minLength; i++) {
        prefix[i] = strs[0][i];
    }
    prefix[minLength] = '\0';

 return prefix;
 

}
// char words[] ={'a','b','c','d'};
// int groups[] = {1,0,1,1};
 //    for (int i = 0; i < 1; i++)
 //    {
 //     for (int j = 0; j < eachLength[0]; j++)
 //     {
 //        return strs[i][j];
 //     }
     
 //    }  