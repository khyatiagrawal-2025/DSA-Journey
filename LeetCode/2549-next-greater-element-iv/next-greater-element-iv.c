/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
 int* secondGreaterElement(int* nums, int numsSize, int* returnSize) {

    *returnSize = numsSize;
    int* ans = (int*)malloc(numsSize * sizeof(int));

    int s1[numsSize], s2[numsSize], temp[numsSize];
    int top1 = -1, top2 = -1, t = -1;

    for(int i = 0; i < numsSize; i++) {
        ans[i] = -1;
    }

    for(int i = 0; i < numsSize; i++) {

        // Find second greater element
        while(top2 != -1 && nums[s2[top2]] < nums[i]) {
            ans[s2[top2--]] = nums[i];
        }

        // Find first greater element
        while(top1 != -1 && nums[s1[top1]] < nums[i]) {
            temp[++t] = s1[top1--];
        }

        // Transfer elements to second stack
        while(t != -1) {
            s2[++top2] = temp[t--];
        }

        // Push current index
        s1[++top1] = i;
    }

    return ans;
}