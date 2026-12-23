class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
          const int INF = 2147483647;
          int m = grid.size();
          int n = grid[0].size();
           queue<pair<int , int>>q;
   //adding of all treasures hunt
           for(int r =0;r<m;r++){
            for(int c =0;c<n;c++){
                if(grid[r][c]==0){
                    q.push({r,c});
                }
            }
           }
        int directions[5] ={-1 , 0 , 1 , 0 ,-1};

        //bfs
        while(!q.empty()){
            auto[r,c]=q.front();
            q.pop();

            for(int d=0;d<4;d++){
                int nr = r+directions[d];
                int nc = c+directions[d+1];
                if(nr < 0 || nc < 0 ||
                   nr >= m || nc >= n) {
                    continue;
                }
    if(grid[nr][nc]!=INF){
        continue;
    }
    //update the shortest distance
    grid[nr][nc]=grid[r][c]+1;

    //explore the cell later
    q.push({nr,nc});
            }
        }
    }
};
