/*
 * Problem: Move Zeroes
 * LeetCode: 283
 * Link: https://leetcode.com/problems/move-zeroes/
 *
 * Approach: Two Pointers (In-place)
 *
 * Time Complexity: O(n)
 * Auxiliary Space Complexity: O(1)
 */

void moveZeroes(int* nums, int numsSize) {

    int j = 0;

    for(int i = 0; i < numsSize; i++) {

        if(nums[i] != 0) {
            int temp = nums[i];
            nums[i] = nums[j];
            nums[j] = temp;

            j++;
        }
    }
}
