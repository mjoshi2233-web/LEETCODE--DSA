class Solution {
public:
    void dfs( int i,int j ,vector<vector<int>>& grid,int& first ,int & second){
        int m=grid.size();
        int n=grid[0].size();
         if(i<0 || j<0 || i==m || j==n || grid[i][j]!=1){
            return ;
         }
         if((i+1==m || grid[i+1][j]==0) && (j+1==n || grid[i][j+1]==0 )){
            first=i;
            second=j;
            
         }
         grid[i][j]=-1;
         dfs(i+1,j,grid,first,second);
         dfs(i,j+1,grid,first,second);
         dfs(i-1,j,grid,first,second);
         dfs(i,j-1,grid,first,second);






        return ;
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m=land.size();
        int n=land[0].size();
        vector<vector<int>> ans;
        for(int i=0;i<m;i++){
           for(int j=0;j<n;j++){
               if(land[i][j]==1){
                  int first=-1,second=-1;
                  dfs(i,j,land,first,second);
                  ans.push_back({i,j,first,second});
               }
           }
        }

        return ans;
    }
};