#include<stdio.h>

int searchInsert(int* nums, int numsSize, int target) {

    int low = 0;
    int high = numsSize - 1;

    while(low <= high) {

        int mid = low + (high - low) / 2;

        if(nums[mid] == target)
            return mid;

        else if(nums[mid] < target)
            low = mid + 1;

        else
            high = mid - 1;
    }

    return low;
}


/*

TC -> O(N)
int searchInsert(int* nums, int numsSize, int target) {
    for(int i=0;i<numsSize;i++){
        if(nums[i]>=target)
            return i;
    }
    return numsSize;
}

*/