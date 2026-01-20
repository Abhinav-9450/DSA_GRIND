//Problem: You are given an integer array prices where prices[i] is the price of a given stock on the ith day.

//On each day, you may decide to buy and/or sell the stock. You can only hold at most one share of the stock at
// any time. However, you can sell and buy the stock multiple times on the same day, ensuring you never hold more
// than one share of the stock.

//Find and return the maximum profit you can achieve.

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit_in_terms = 0, profit = 0;
        int min_term = INT_MAX;
        for(int i=0;i<prices.size();i++){
            profit_in_terms = max(profit_in_terms,prices[i]-min_term); //finding the maximum profit in the period considering we are selling the stock on same day
            min_term = min(min_term,prices[i]);  //keeping track of the minimum term in the transaction
            if(i+1 != prices.size() && prices[i+1]<prices[i]){  //checking the condition where the prices of stock decreases the next day
                profit += profit_in_terms; // adding to get the total profit
                profit_in_terms = 0; //resetting all the variables for the next transaction 
                min_term = INT_MAX;
            }
        }
        return profit + profit_in_terms; //returning the profit + profit_in_terms for the last transaction
    }
};

// Solution approach: The appproach for solving this problem is to track profit_in_terms for a period where the price 
// stock decreases the next day. Adding this profit_in_terms in profit and reseting all the variables to the initial
// values so as to track the next transaction.

//Solution other approach: considering the iteration to be the day you sell stock and if the value is more than the previous 
// value add the difference in the profit. Its like adding the price hike as soon as the price is more than the previous