/*
 * Problem: Running Sum of 1D Array
 * LeetCode: 1480
 * Link: https://leetcode.com/problems/running-sum-of-1d-array/
 *
 * Approach: Prefix Sum
 *
 * Time Complexity: O(n)
 * Auxiliary Space Complexity: O(n)
 *
 * Description:
 * Each element stores the sum of all elements
 * from index 0 up to the current index.
 */

#include <stdlib.h>

int* runningSum(int* nums, int numsSize, int* returnSize) {
    int *a = malloc(numsSize * sizeof(int));

    a[0] = nums[0];

    for (int i = 1; i < numsSize; i++) {
        a[i] = a[i - 1] + nums[i];
    }

    *returnSize = numsSize;

    return a;
}
