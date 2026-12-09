/*
 * Problem: Remove Duplicates from Sorted Array
 * LeetCode: 26
 * Link: https://leetcode.com/problems/remove-duplicates-from-sorted-array/
 *
 * Approach: Two Pointers (Slow and Fast Pointer)
 *
 * Time Complexity: O(n)
 * Auxiliary Space Complexity: O(1)
 *
 * Description:
 * Uses two pointers to overwrite duplicate elements
 * in-place while maintaining the relative order
 * of unique elements.
 */

int removeDuplicates(int* nums, int numsSize) {
    if (numsSize <= 1) return numsSize;

    int k = 1;

    for (int i = 1; i < numsSize; i++) {
        if (nums[i] != nums[k - 1]) {
            nums[k++] = nums[i];
        }
    }

    return k;
}
