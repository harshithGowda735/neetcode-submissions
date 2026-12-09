class Solution {
public:
void solve(string &curr , vector<string>&ans , int open , int close , int n){
    //base case 
    if(open==n&&close==n){
        ans.push_back(curr);
        return;
    }
    if(open<n){
        curr.push_back('(');
        solve(curr , ans , open+1 , close , n);
        //backtrack
        curr.pop_back();
    }
    if(close<open){
     curr.push_back(')');
     solve(curr , ans , open , close+1 , n);
     //back track
     curr.pop_back();
    }
}
    vector<string> generateParenthesis(int n) {
         vector<string>ans;
         string curr;
         solve(curr , ans , 0, 0, n);
         return ans;
        
    }
};
