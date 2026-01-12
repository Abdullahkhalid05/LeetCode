#include <stdio.h>
int main(){
    int x = 9;
    int xcount = 0;
    int y = 17;
    int ycount = 0;
    int z = 13;
    for (int i = 0; i < 10; i++)
    {
        if (x < z)
        {
            x++;
            xcount++;
        }else if (x > z)
        {
            x--;
            xcount++;
        }else if (y < z)
        {
            y++;
            ycount++;
        }else if (y > z)
        {
            y--;
            ycount++;
        }
    }
    if (xcount < ycount)
    {
        printf("x" );
        // return 1;
    }
    if (ycount < xcount)
    {
        // return 2;
        printf("y");
    }
    if (xcount == ycount)
    {
        printf("0");
    }
    
    
}