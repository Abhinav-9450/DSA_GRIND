// Problem 01. Two sums  problem 

// Problem with time time complexity of n^2 
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int size = nums.size();
        for(int i=0;i<size;i++){
            for (int j=i+1;j<size;j++){
                if(nums[i]+nums[j]==target){
                    return {i,j};
                }
            }
     
        }
        return {};// This ensures that the function returns a value.
    }
};

//optimised solution of nlogn time complexity
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> num = nums; //shallow copy to make it the sorted array of time complexity nlogn
        sort(num.begin(),num.end()); //algo to sort the array in nlogn time complexity

        int i=0,j=num.size()-1;
        // Two pointer approach to reach to the target
        while(i<j){
            if(num[i]+num[j]<target){
                i++;
            }
            else if(num[i]+num[j]>target){
                j--;
            }
            else{
                i = num[i];
                j = num[j];
                break;
            }

        }
        //Finding the index from the original array
        for(int k=0;k<nums.size();k++){
            if(nums[k]==i){
                i = k;
                break;
            }
         }
         for(int k=0;k<nums.size();k++){
            if(nums[k]==j && k!=i){ //This conditions allows that we dont select the same no i.e i == j 
                j = k;
                break;
            }
         }
       return {i,j}; //returning the pair as an array since the return type is vector
    }
};