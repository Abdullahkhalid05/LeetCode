#include <stdio.h>
#include <stdbool.h>

 
// 2D peak
#include <stdio.h>
#include <stdbool.h>

int main(){
    int peak[4][7]={
        {12,24,43,5,34,6,11},
        {16,21,5,23,31,6,71},
        {18,22,46,15,35,66,74},
        {12,26,77,11,33,62,21},
    };
    int height = sizeof peak/sizeof peak[0];
    int width = sizeof peak[0]/sizeof peak[0][0]; 
    int centerHeight = height/2;
    int centerWidth = width/2;
    int center = peak[centerHeight][centerWidth];
    bool peakFount = false;

    while (!peakFount)
    {
     // checking top list with out corners one 
     if (centerHeight == 0 && centerWidth !=0 && centerWidth != width -1)
     {
        if (center > peak[centerHeight+1][centerWidth] &&
            center > peak[centerHeight][centerWidth -1] &&
            center > peak[centerHeight][centerWidth +1])
        {
            printf("peak has been found %d at row %d and column %d\n" , center , centerHeight , centerWidth);
            peakFount = true;
        }
        else if (center < peak[centerHeight+1][centerWidth])
        {
            printf("move down\n");
            centerHeight++;
            center = peak[centerHeight][centerWidth];
        }
        else if (center < peak[centerHeight][centerWidth + 1])
        {
            printf("move right\n");
            centerWidth++;
            center = peak[centerHeight][centerWidth];
        }
        else if (center < peak[centerHeight][centerWidth - 1])
        {
            printf("move left\n");
            centerWidth--;
            center = peak[centerHeight][centerWidth];
        }
     }

     // checking bottom list without corners one 
     if (centerHeight == height-1 && centerWidth !=0 && centerWidth != width -1)
     {
        if (center > peak[centerHeight-1][centerWidth] &&
            center > peak[centerHeight][centerWidth -1] &&
            center > peak[centerHeight][centerWidth +1])
        {
            printf("peak has been found %d at row %d and column %d\n" , center , centerHeight , centerWidth);
            peakFount = true;
        }
        else if (center < peak[centerHeight-1][centerWidth])
        {
            printf("move up\n");
            centerHeight--;
            center = peak[centerHeight][centerWidth];
        }
        else if (center < peak[centerHeight][centerWidth + 1])
        {
            printf("move right\n");
            centerWidth++;
            center = peak[centerHeight][centerWidth];
        }
        else if (center < peak[centerHeight][centerWidth - 1])
        {
            printf("move left\n");
            centerWidth--;
            center = peak[centerHeight][centerWidth];
        }
     }

     //checking left list 
     if (centerWidth == 0 && centerHeight != 0 && centerHeight != height - 1)
     {
        if (center > peak[centerHeight-1][centerWidth] &&
            center > peak[centerHeight+1][centerWidth] &&
            center > peak[centerHeight][centerWidth+1])
        {
            printf("peak has been found %d at row %d and column %d\n", center, centerHeight, centerWidth);
            peakFount = true;
        }
        else if (center < peak[centerHeight-1][centerWidth])
        {
            printf("move up\n");
            centerHeight--;
            center = peak[centerHeight][centerWidth];
        }
        else if (center < peak[centerHeight+1][centerWidth])
        {
            printf("move down\n");
            centerHeight++;
            center = peak[centerHeight][centerWidth];
        }
        else if (center < peak[centerHeight][centerWidth+1])
        {
            printf("move right\n");
            centerWidth++;
            center = peak[centerHeight][centerWidth];
        }
     }

     //checking right list without corner 
     if (centerWidth == width-1 && centerHeight != 0 && centerHeight != height - 1)
     {
        if (center > peak[centerHeight-1][centerWidth] &&
            center > peak[centerHeight+1][centerWidth] &&
            center > peak[centerHeight][centerWidth-1])
        {
            printf("peak has been found %d at row %d and column %d\n", center, centerHeight, centerWidth);
            peakFount = true;
        }
        else if (center < peak[centerHeight-1][centerWidth])
        {
            printf("move up\n");
            centerHeight--;
            center = peak[centerHeight][centerWidth];
        }
        else if (center < peak[centerHeight+1][centerWidth])
        {
            printf("move down\n");
            centerHeight++;
            center = peak[centerHeight][centerWidth];
        }
        else if (center < peak[centerHeight][centerWidth-1])
        {
            printf("move left\n");
            centerWidth--;
            center = peak[centerHeight][centerWidth];
        }
     }

     //corners
     if (centerHeight == 0 && centerWidth == 0) {
        if (center > peak[centerHeight+1][centerWidth] &&
            center > peak[centerHeight][centerWidth+1]) {
            printf("peak has been found %d at row %d and column %d\n",
                   center, centerHeight, centerWidth);
            peakFount = true;
        }
        else if (center < peak[centerHeight+1][centerWidth]) {
            printf("move down\n");
            centerHeight++;
            center = peak[centerHeight][centerWidth];
        }
        else if (center < peak[centerHeight][centerWidth+1]) {
            printf("move right\n");
            centerWidth++;
            center = peak[centerHeight][centerWidth];
        }
     }
     if (centerHeight == 0 && centerWidth == width-1) {
        if (center > peak[centerHeight+1][centerWidth] &&
            center > peak[centerHeight][centerWidth-1]) {
            printf("peak has been found %d at row %d and column %d\n",
                   center, centerHeight, centerWidth);
            peakFount = true;
        }
        else if (center < peak[centerHeight+1][centerWidth]) {
            printf("move down\n");
            centerHeight++;
            center = peak[centerHeight][centerWidth];
        }
        else if (center < peak[centerHeight][centerWidth-1]) {
            printf("move left\n");
            centerWidth--;
            center = peak[centerHeight][centerWidth];
        }
     }
     if (centerHeight == height-1 && centerWidth == 0) {
        if (center > peak[centerHeight-1][centerWidth] &&
            center > peak[centerHeight][centerWidth+1]) {
            printf("peak has been found %d at row %d and column %d\n",
                   center, centerHeight, centerWidth);
            peakFount = true;
        }
        else if (center < peak[centerHeight-1][centerWidth]) {
            printf("move up\n");
            centerHeight--;
            center = peak[centerHeight][centerWidth];
        }
        else if (center < peak[centerHeight][centerWidth+1]) {
            printf("move right\n");
            centerWidth++;
            center = peak[centerHeight][centerWidth];
        }
     }
     if (centerHeight == height-1 && centerWidth == width-1) {
        if (center > peak[centerHeight-1][centerWidth] &&
            center > peak[centerHeight][centerWidth-1]) {
            printf("peak has been found %d at row %d and column %d\n",
                   center, centerHeight, centerWidth);
            peakFount = true;
        }
        else if (center < peak[centerHeight-1][centerWidth]) {
            printf("move up\n");
            centerHeight--;
            center = peak[centerHeight][centerWidth];
        }
        else if (center < peak[centerHeight][centerWidth-1]) {
            printf("move left\n");
            centerWidth--;
            center = peak[centerHeight][centerWidth];
        }
     }

     //center area
     if (centerHeight != 0 && centerHeight != height-1 && centerWidth != 0 && centerWidth != width -1)
     {
        if (
            center > peak[centerHeight-1][centerWidth] &&
            center > peak[centerHeight+1][centerWidth] &&
            center > peak[centerHeight][centerWidth-1] &&
            center > peak[centerHeight][centerWidth+1]
             ) {
                printf("peak has been found %d at row %d and column %d\n" , center , centerHeight , centerWidth);
            peakFount = true;

        }else if ( center <  peak[centerHeight-1][centerWidth])
        {
            printf("move up\n");
            centerHeight--;
            center = peak[centerHeight][centerWidth];
        }
        else if ( center <  peak[centerHeight+1][centerWidth])
        {
            printf("move down\n");
            centerHeight++;
            center = peak[centerHeight][centerWidth];
        }
        else if ( center <  peak[centerHeight][centerWidth-1])
        {
            printf("move left\n");
            centerWidth--;
            center = peak[centerHeight][centerWidth];
        }
        else if( center <  peak[centerHeight][centerWidth + 1])
        {
            printf("move right\n");
            centerWidth++;
            center = peak[centerHeight][centerWidth];
        }   
     }
    }
}







// 1D peak


// int main(){
//     int peak[] = {2,4,5,2,1,7,9,1};
//     int size = sizeof peak/ sizeof peak[0];
//     int center = size / 2;
//     bool peakFound = false;
//     while (peakFound == false)
//     {
//         printf("herllow\n");
//       if (center == 0 && peak[center] > peak[center+1])
//       {
//         printf("find the peak at %d" , peak[center]);
//         peakFound = true;
//         break;
//       }
//       if (center == size-1 && peak[center] > peak[center-1])
//       {
//         printf("find the peak at %d" , peak[center]);
//         peakFound = true;
//         break;
//       }

//      if (center !=0 && center !=size-1)
//      {
//       if (peak[center] > peak[center+1] && peak[center] > peak[center-1])
//       {
//         printf("find the peak at %d" , peak[center]);
//         peakFound = true;
//       }else if (peak[center] < peak[center+1])
//       {
//         center = center+1;
//       }else{
//         center = center -1;
//       }
//       }
//     }
    
//     // for (int i = 0; i < size; i++)
//     // {
//     //   if (peak[center] > peak[center+1] && peak[center] > peak[center-1])
//     //   {
//     //     printf("find the peak at %d" , peak[center]);
//     //     break;
//     //   }else if (peak[center] < peak[center+1])
//     //   {
//     //     center = center+1;
//     //   }else{
//     //     center = center -1;
//     //   }
      
//     //   printf("still finding\n");
//     // }
    
// }