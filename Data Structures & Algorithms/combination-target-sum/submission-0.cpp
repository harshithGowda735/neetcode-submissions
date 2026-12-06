class Solution {
public:
void solve(vector<int>& nums , vector<vector<int>>&ans , vector<int>&curr , int target  , int idx , int sum ){
     // base case 
     int n = nums.size();
       if(sum==target){
        ans.push_back(curr);
        return ;}

      if(idx==n||sum>target){
     return ;
      }
      curr.push_back(nums[idx]);
      sum+=nums[idx];
      solve(nums ,ans , curr , target , idx , sum );
      curr.pop_back();
      sum-=nums[idx];
        solve(nums ,ans , curr , target , idx+1 , sum );
}
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
         vector<vector<int>>ans;
          vector<int>curr;
          solve(nums , ans , curr , target , 0 , 0);
          return ans;

    }
};
