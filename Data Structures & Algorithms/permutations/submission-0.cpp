class Solution {
public: 
   void solve(vector<int>&curr , vector<vector<int>>&ans , vector<int>&nums , vector<bool>&visited){
    int n = nums.size();
    // base case 
    if(curr.size()==nums.size()){
        ans.push_back(curr);
        return;
    }
    for(int i =0;i<n;i++){
        if(visited[i]==true){
            continue;
        }
        curr.push_back(nums[i]);
        visited[i]=true;
        solve(curr , ans , nums , visited);
         
         // backtrack 
         curr.pop_back();
         visited[i]=false;
    }
   }
    vector<vector<int>> permute(vector<int>& nums) {
         vector<int>curr ;
         vector<vector<int>>ans;
         vector<bool>visited(nums.size());
         solve(curr , ans , nums , visited);
         return ans;
    }
};
