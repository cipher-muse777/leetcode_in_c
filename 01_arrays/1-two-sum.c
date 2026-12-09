
/*
 * Problem: Two Sum
 * LeetCode: 1
 * Link: https://leetcode.com/problems/two-sum/
 *
 * Approach: Brute Force
 *
 * Time Complexity: O(n^2)
 * Auxiliary Space Complexity: O(1)
 */

#include <stdlib.h>

int* twoSum(int* nums, int numsSize,
            int target, int* returnSize) {

    int *result = malloc(2 * sizeof(int));

    if (result == NULL) {
        *returnSize = 0;
        return NULL;
    }

    for (int i = 0; i < numsSize; i++) {
        for (int j = i + 1; j < numsSize; j++) {

            if (nums[i] + nums[j] == target) {
                result[0] = i;
                result[1] = j;

                *returnSize = 2;
                return result;
            }
        }
    }

    *returnSize = 0;
    free(result);
    return NULL;
}
