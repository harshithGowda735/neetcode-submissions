class Solution {
public:  
void solve(vector<int>&curr , vector<vector<int>>&ans , vector<int>&nums , int idx){
    int n = nums.size();
     // base case 

        ans.push_back(curr);

      for(int i = idx ; i<n;i++){
        if(i>idx&&nums[i]==nums[i-1]){
            continue;
        }
        curr.push_back(nums[i]);
        solve(curr , ans , nums ,i+1);
        curr.pop_back();
      }
}
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<int>curr;
        vector<vector<int>>ans;
        sort(nums.begin() , nums.end());
        solve(curr , ans , nums ,0);
        return ans;
    }
};
