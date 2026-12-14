class Solution {
public:
    vector<vector<int>> directions{{1,0},{-1,0},{0,1},{0,-1}};
    int nonObstacle;
    int result;
    int m;
    int n;
    void backTrack(vector<vector<int>>& grid, int cnt,int i, int j){
        if(i<0 ||i>=m || j<0 ||j>=n ||grid[i][j]==-1){
            return;
        }

        if(grid[i][j]==2){
            if(cnt==nonObstacle){
                result++;
            }
            return;
        }

        grid[i][j]=-1;
        for(auto &dir :directions){
            int new_i = i+dir[0];
            int new_j = j+dir[1];

            backTrack(grid,cnt+1,new_i,new_j);
        }

        grid[i][j]=0;


    }

    int uniquePathsIII(vector<vector<int>>& grid) {
         m = grid.size();
         n = grid[0].size();
         nonObstacle=0;
         result=0;
         int start_x=0;
         int start_y=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==0){
                    nonObstacle++;
                }
                if(grid[i][j]==1){
                    start_x = i;
                    start_y = j;
                }
            }
        }
        nonObstacle+=1;
        int count=0;
        backTrack(grid,0,start_x,start_y);
        return result;


    }
};