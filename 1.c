#include <stdio.h>

void moveZeroes(int* nums, int numsSize) {
    int lastNonZeroIndex = 0;
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            int temp = nums[lastNonZeroIndex];
            nums[lastNonZeroIndex] = nums[i];
            nums[i] = temp;
            lastNonZeroIndex++;
        }
    }
}

int main() {
    int nums[] = {0, 1, 0, 3, 12};
    int size = sizeof(nums) / sizeof(nums[0]);
    moveZeroes(nums, size);
    for (int i = 0; i < size; i++) {
        printf("%d ", nums[i]);
    }
    return 0;
}
