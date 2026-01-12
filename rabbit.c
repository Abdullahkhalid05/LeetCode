#include <stdio.h>
#include<stdbool.h>
int main(){
int answers[]={1,0,1,0,0};
int answersSize = sizeof answers/sizeof answers[0];
int number = 0;
int count  = 0;
int total =0;
bool allsame= true;

for (int i = 0; i < answersSize; i++){
    if(answers[0] != answers[i+1]){
      allsame = false;
    }
}
for (int i = 0; i < answersSize; i++){
    for (int j = i + 1; j < answersSize; j++){
       
        if (answers[i] == answers[j]){
            count++;
            total++;
            printf("the number %d appears time %d\n" , answers[i] , count);
        //    number = answers[i];
        }else if(answers[i] != answers[j]){
             printf("%d appears only once \n" , answers[i]);
             total += answers[i] + 1;
        }
    }
    count = 0;
}


if (allsame){
   total = answers[0] + 1;
   return total ;
}

printf("%d" ,total);
return total;
}
