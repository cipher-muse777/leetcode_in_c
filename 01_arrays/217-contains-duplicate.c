/*
 * Problem: Contains Duplicate
 * LeetCode: 217
 * Link: https://leetcode.com/problems/contains-duplicate/
 *
 * Approach: Sorting
 *
 * Time Complexity: O(n log n)
 * Auxiliary Space Complexity: Implementation-dependent
 *
 * Description:
 * Sort the array and check adjacent elements.
 * If two consecutive elements are equal,
 * a duplicate exists.
 */

#include <stdlib.h>
#include <stdbool.h>

int compare(const void *a, const void *b) {
    int x = *(const int *)a;
    int y = *(const int *)b;

    return (x > y) - (x < y);
}

bool containsDuplicate(int* nums, int numsSize) {
    qsort(nums, numsSize, sizeof(nums[0]), compare);

    for (int i = 0; i < numsSize - 1; i++) {
        if (nums[i] == nums[i + 1]) {
            return true;
        }
    }

    return false;
}
