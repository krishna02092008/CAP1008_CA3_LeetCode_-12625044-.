/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    *returnSize = numsSize;
    int* ans = (int*)malloc(numsSize * sizeof(int));

    int leftProduct = 1;
    for (int i = 0; i < numsSize; i++) {
        ans[i] = leftProduct;
        leftProduct = leftProduct * nums[i];
    }

    int rightProduct = 1;
    for (int i = numsSize - 1; i >= 0; i--) {
        ans[i] = ans[i] * rightProduct;
        rightProduct = rightProduct * nums[i];
    }

    return ans;
}
