class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int min =0;
        queue<pair<int , int>>q ;
         
         // push all the rotten fruits 
          for(int r =0;r<m;r++){
            for(int c =0;c<n;c++){
                if(grid[r][c]==2){
                    q.push({r , c});
                }
            }
          }

          //  four directions 
           int directions[5]={-1 , 0 , 1 ,0, -1};

           // using bfs 

            while(!q.empty()){
                int size = q.size();
                bool rotten = false;
                 while(size--){
                    auto[r , c]=q.front();
                    q.pop();

                    for(int d =0;d<4;d++){
                        int nr = r+directions[d];
                        int nc = c+directions[d+1];
                       //boundary check 
                       if(nr<0||nc<0||nr>=m||nc>=n){
                        continue;
                       }
                        // convert the fresh to rotten 
                     if(grid[nr][nc]==1){
                        grid[nr][nc]=2;
                        q.push({nr , nc});
                        rotten = true;
                     }
                    }
                 }

                  if(rotten){
                    min++;
                  }
            }

            //if still exist a fresh then return -1 
            for(int r =0;r<m;r++){
                for(int c =0;c<n;c++){
                    if(grid[r][c]==1){
                        return -1;
                    }
                }
            }
            return min ;
    }
};
