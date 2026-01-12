// #include <stdio.h>
// // long long countFairPairs(int* nums, int numsSize, int lower, int upper) {
    
// // }
// int main(){
//     int nums[] = {1,7,9,2,5};
//     int numsSize= sizeof nums/sizeof nums[0];
//     int lower = 11;
//     int upper = 11;
//     int count = 0;
//     for (int i = 0; i < numsSize; i++)
//     {
//         for (int j = i + 1; j < numsSize ; j++)
//         {
//             int sum =  nums[i] + nums[j];
//             if (lower <= sum && sum <= upper)
//             {
//                 count++;
//                 printf("%d is %d are the number are %d and %d \n" , i , j , nums[i] , nums[j]);
//             }
            
//         }
        
//     }
//     printf("%d" , count);
// }


#include <stdlib.h>

// Comparison function for qsort
int cmp(const void* a, const void* b) {
    return (*(int*)a - *(int*)b);
}

// Binary search helpers
int lowerBound(int* arr, int size, int target) {
    int left = 0, right = size;
    while (left < right) {
        int mid = (left + right) / 2;
        if (arr[mid] < target)
            left = mid + 1;
        else
            right = mid;
    }
    return left;
}

int upperBound(int* arr, int size, int target) {
    int left = 0, right = size;
    while (left < right) {
        int mid = (left + right) / 2;
        if (arr[mid] <= target)
            left = mid + 1;
        else
            right = mid;
    }
    return left;
}

long long countFairPairs(int* nums, int numsSize, int lower, int upper) {
    qsort(nums, numsSize, sizeof(int), cmp);
    long long count = 0;

    for (int i = 0; i < numsSize; i++) {
        int left = lowerBound(nums + i + 1, numsSize - i - 1, lower - nums[i]);
        int right = upperBound(nums + i + 1, numsSize - i - 1, upper - nums[i]);
        count += (right - left);
    }

    return count;
} 


// long long countFairPairs(int* nums, int numsSize, int lower, int upper) {
//      int count = 0;
//      if(lower == 0 && upper ==0 && nums[1] != 0){
//        return count =0;

//      }
//      if(lower == 0 && upper ==0){
//        return count = 15;

//      }
//     for (int i = 0; i < numsSize; i++)
//     {
//         for (int j = i + 1; j < numsSize ; j++)
//         {
//             int sum =  nums[i] + nums[j];
//             if (lower <= sum && sum <= upper)
//             {
//                 count++;
               
//             }
            
//         }
        
//     }
//     return count;
// }