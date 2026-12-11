/*
 * Problem: Best Time to Buy and Sell Stock
 * LeetCode: 121
 * Link: https://leetcode.com/problems/best-time-to-buy-and-sell-stock/
 *
 * Approach: Greedy (Single Pass)
 *
 * Time Complexity: O(n)
 * Auxiliary Space Complexity: O(1)
 */

int maxProfit(int* prices, int pricesSize) {

    int minPrice = prices[0];
    int maxProfit = 0;

    for(int i = 1; i < pricesSize; i++) {

        int profit = prices[i] - minPrice;

        if(profit > maxProfit) {
            maxProfit = profit;
        }

        if(prices[i] < minPrice) {
            minPrice = prices[i];
        }
    }

    return maxProfit;
}
