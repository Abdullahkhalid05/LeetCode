#include <stdio.h>

int main(){
    // char words[] ={'e','a','b','c'};
    char words[] ={'a','b' ,'c' , 'd'};

    int wordsSize = sizeof words/sizeof words[0];
    // int groups[] = {0,0,1,1};
    int groups[] = {1,0,1,0};
    int groupsSize = sizeof groups/sizeof groups[0];

    char arrayReturn[100];
    int count = 1;

    for (int i = 0; i < groupsSize -1; i++)
    {
        if (groups[i] != groups[i+1])
        {
             arrayReturn[i] = words[i];
             arrayReturn[i+1] = words[i+1];
             count+=1;
        }
        
    }
    if (groupsSize ==1)
    {
        arrayReturn[0] = words[0];
    }
    
    for (int i = 0; i < groupsSize; i++)
    {
        printf("%c",arrayReturn[i]);
    }
    printf("%d", count);
    
    
}