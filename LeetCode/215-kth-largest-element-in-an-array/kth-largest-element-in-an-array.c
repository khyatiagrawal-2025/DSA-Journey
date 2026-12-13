#include <stdlib.h>
/*

int compare(const void *a, const void *b) {
    return (*(int *)b - *(int *)a);
}

int findKthLargest(int* nums, int numsSize, int k) {

    qsort(nums, numsSize, sizeof(int), compare);

    return nums[k - 1];
}

*/

int findKthLargest(int* nums, int numsSize, int k) {

    int freq[20001] = {0};

    for (int i = 0; i < numsSize; i++) {
        freq[nums[i] + 10000]++;
    }

    for (int i = 20000; i >= 0; i--) {
        k = k - freq[i];

        if (k <= 0)
            return i - 10000;
    }

    return -1;
}