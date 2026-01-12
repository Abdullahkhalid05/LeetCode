#include <stdio.h>
int main(){
    char* operations = {"--X","X++","X++"};
    int operationsSize = sizeof operations/sizeof operations[0];
    int num = 0;
    for(int i = 0 ; i <= operationsSize; i++){
       if(operations[i] == "++X"){
        num++;
       }else if(operations[i] == "--X"){
          num--;
       }
    }
    printf("%d" , num);
}