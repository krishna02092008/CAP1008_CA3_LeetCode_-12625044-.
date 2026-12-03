int findNumbers(int* nums, int numsSize) {
    int count = 0;
    
    for (int i = 0; i < numsSize; i++) {
        int val = nums[i];
        if ((val >= 10 && val <= 99) || 
            (val >= 1000 && val <= 9999) || 
            val == 100000) {
            count++;
        }
    }
    
    return count;
}
