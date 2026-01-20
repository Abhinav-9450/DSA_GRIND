//This is the problem of the Best time to buy and sell the stock 
//In this problem you can only sell the stock once you had bought it 
// brute force approach is to solve all combination
// optimised solution is that consider the day in loop as the day of selling the stock 
// keep track of the maximum profit and also the previous minimum cost price of the stock 

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0;
        int min_val = INT_MAX;
        for(int i=0;i<prices.size();i++){
            profit = max(profit,prices[i]-min_val); //keeps track of the profit in each iteration
            min_val = min(min_val,prices[i]); //keeps track of the minimum buying price of the stock in previous iteration
        }
        return profit;
    }
};