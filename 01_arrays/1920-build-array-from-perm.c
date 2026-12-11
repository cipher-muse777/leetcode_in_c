/*
 * Problem: Build Array from Permutation
 * LeetCode: 1920
 * Link: https://leetcode.com/problems/build-array-from-permutation/
 *
 * Approach: Array Traversal
 *
 * Time Complexity: O(n)
 * Auxiliary Space Complexity: O(1)
 */

int* buildArray(int* nums, int numsSize, int* returnSize) {

    int *ans = malloc(numsSize * sizeof(int));

    if(!ans) {
        *returnSize = 0;
        return NULL;
    }

    for(int i = 0; i < numsSize; i++) {
        ans[i] = nums[nums[i]];
    }

    *returnSize = numsSize;
    return ans;
}
