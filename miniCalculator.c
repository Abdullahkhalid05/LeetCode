#include <stdio.h>

int main(){

    int x , y;
    char operation;
    printf("enter x ");
    scanf("%d" , &x );
    printf("enter operation to do");
    scanf(" %c" , &operation);
    printf("enter y ");
    scanf("%d" , &y);
    
    switch (operation)
    {
    case '+':
        printf("%d", x+y );
        break;
    case '-':
        printf("%d", x-y );
        break;
    case '*':
        printf("%d", x*y );
        break;
    case '%':
        printf("%d", x%y );
        break;
    case '/':
        printf("%d", x/y );
        break;
    
    default:
        break;
    }
    // printf("%d %d" , x ,y);
}
