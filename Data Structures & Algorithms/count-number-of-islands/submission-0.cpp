class Solution {
public: 
      // helper function 
      void dfs(vector<vector<char>>& grid , int r , int c){
        int m = grid.size();
        int n = grid[0].size();

        // base conditions or boundary conditions 
         if(r<0||c<0||r>=m||c>=n||grid[r][c]=='0'){
            return;
         }
         // mark as  visisted
         grid[r][c]='0';

         //explore all directions
        dfs( grid , r+1 , c); // down
        dfs(grid , r-1 , c); // up
        dfs(grid , r , c+1); // right 
        dfs(grid ,  r , c-1);

      }
    int numIslands(vector<vector<char>>& grid) {
         int m = grid.size();
         int n = grid[0].size();

         int count = 0;
          for(int i=0;i<m;i++){
            for(int j =0;j<n;j++){
                if(grid[i][j]=='1'){
                    count++;
                    dfs(grid , i , j);
                }
            }
          }
          return count ;
    }
};
