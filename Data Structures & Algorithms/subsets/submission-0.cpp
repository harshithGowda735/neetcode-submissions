class Solution {
public:
 void subset(vector<int>&nums , int idx , vector<vector<int>>&ans , vector<int>&curr){
    int n = nums.size();
    if(idx==n){
        ans.push_back(curr);
        return;
    }
    curr.push_back(nums[idx]);
       subset(nums , idx+1 , ans , curr);
       curr.pop_back();
       subset(nums , idx+1 , ans , curr);
 }
    vector<vector<int>> subsets(vector<int>& nums) {
         vector<vector<int>>ans;
         vector<int>curr;
         subset(nums , 0 , ans , curr);
         return ans;
    }
};
