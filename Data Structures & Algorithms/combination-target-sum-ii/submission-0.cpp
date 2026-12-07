class Solution {
public:
      void comb(vector<int>&candidates , vector<vector<int>>&ans , vector<int>&curr , int idx , int target){
        int n = candidates.size();
        //base case 
        if(target==0){
            ans.push_back(curr);
            return;
        }
        for(int i = idx ; i<n;i++){
            if(i>idx&&candidates[i]==candidates[i-1]){
                continue;
            }
            if(candidates[i]>target){
                break;
            }
        
        curr.push_back(candidates[i]);
        comb(candidates , ans , curr ,i+1 ,target-candidates[i]);
        curr.pop_back();
      }
      }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int>curr;
        vector<vector<int>>ans;
         sort(candidates.begin() , candidates.end());
         comb(candidates ,ans , curr , 0 , target);
         return ans;
    }
};
