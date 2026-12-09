class Solution {
public:
     // solve function 
      bool solve(vector<vector<char>>& board , string word , int row , int col , int idx){
        int n = board[0].size();
        int m = board.size();

        //base case
        if(idx==word.size()){
            return true;
        }
        // check boundary conditions
         if(col<0||row<0||row>=m||col>=n||board[row][col]!=word[idx]){
            return false;
         }

         //mark as visisted
          char temp = board[row][col];
          board[row][col]='#';

          //explore all four directions
          bool found = solve(board , word , row - 1 , col , idx+1)||
          solve(board , word , row+1 , col , idx+1)||
          solve(board , word , row , col -1 , idx+1)||
          solve(board , word , row , col +1 , idx +1);
    // back track 
           board[row][col]=temp;
           return found;
      }
    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size();
        int n = board[0].size();
        for(int i =0;i<m;i++){
            for(int j =0;j<n;j++){
                if(solve(board , word , i , j ,0)){
                    return true;
                }
            }
        }
        return false;
    }
};
