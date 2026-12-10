/*
 * Problem: Binary Search
 * LeetCode: 704
 * Link: https://leetcode.com/problems/binary-search/
 *
 * Approach: Binary Search
 *
 * Time Complexity: O(log n)
 * Auxiliary Space Complexity: O(1)
 */

int search(int* nums, int numsSize, int target) {

    int left = 0;
    int right = numsSize - 1;

    while (left <= right) {

        int mid = left + (right - left) / 2;

        if (nums[mid] == target) {
            return mid;
        }
        else if (nums[mid] < target) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }

    return -1;
}
