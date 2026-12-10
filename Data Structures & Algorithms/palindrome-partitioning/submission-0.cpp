class Solution {
public:
 vector<string> curr ;
 vector<vector<string>> ans;
  bool ispalindrome(string &s , int start , int end){
    // base case 
    while(start<end){
        if(s[start]!=s[end]){
            return false;
        }
        start++;
        end--;
    }
     return true;
  }
   void solve(string & s , int idx){
    int n = s.size();
     //base case 
     if(idx==n){
        ans.push_back(curr);
        return;
     }

      // exploring all plaindromes
       for(int i = idx;i<n;i++){
         if(ispalindrome(s , idx , i)){
          curr.push_back(s.substr( idx ,i-idx+1));
          solve(s , i+1);
          curr.pop_back();
         }
       }
   }
    vector<vector<string>> partition(string s) {
         solve(s , 0);
         return ans;
    }
};
