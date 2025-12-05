#include <stdio.h>

int removeDuplicates(int* nums, int numsSize) {
    if (numsSize == 0) {
        return 0;
    }
    
    int k = 1; // position to place next unique element
    
    for (int i = 1; i < numsSize; i++) {
        if (nums[i] != nums[i - 1]) {
            nums[k] = nums[i];
            k++;
        }
    }
    
    return k;
}

// Helper function to print array
void printArray(int* nums, int size, int k) {
    printf("[");
    for (int i = 0; i < size; i++) {
        if (i < k) {
            printf("%d", nums[i]);
        } else {
            printf("_");
        }
        if (i < size - 1) {
            printf(",");
        }
    }
    printf("]\n");
}

int main() {
    // Example 1
    int nums1[] = {1, 1, 2};
    int size1 = 3;
    
    printf("Example 1:\n");
    printf("Input: nums = ");
    printArray(nums1, size1, size1);
    
    int k1 = removeDuplicates(nums1, size1);
    
    printf("Output: %d, nums = ", k1);
    printArray(nums1, size1, k1);
    printf("\n");
    
    // Example 2
    int nums2[] = {0, 0, 1, 1, 1, 2, 2, 3, 3, 4};
    int size2 = 10;
    
    printf("Example 2:\n");
    printf("Input: nums = ");
    printArray(nums2, size2, size2);
    
    int k2 = removeDuplicates(nums2, size2);
    
    printf("Output: %d, nums = ", k2);
    printArray(nums2, size2, k2);
    
    return 0;
}