//The problem involves returning true if any duplicate value exists
//The approach for this problem is first to sort the array and then iterate once over the array to see if any two adjacent are same or not.

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        for(int i=0; i<nums.size()-1;i++){
            if(nums[i]==nums[i+1]) return true;
        }
        return false;
    }
};