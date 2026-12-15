/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* nextGreaterElements(int* nums, int numsSize, int* returnSize) {

    *returnSize = numsSize;
    int* ans = (int*)malloc(numsSize * sizeof(int));

    for(int i = 0; i < numsSize; i++) {
        ans[i] = -1;

        for(int j = 1; j < numsSize; j++) {

            int index = (i + j) % numsSize;

            if(nums[index] > nums[i]) {
                ans[i] = nums[index];
                break;
            }
        }
    }
    return ans;
}