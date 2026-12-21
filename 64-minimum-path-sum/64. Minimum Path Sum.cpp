class Solution {
public:
    int fn(int i,int j,vector<vector<int>>& grid,vector<vector<int>> &dp){
        if(i==0 && j==0) return grid[0][0];
        if(dp[i][j]!=-1) return dp[i][j];
         if(i==0) return dp[i][j]= grid[0][j]+fn(0,j-1,grid,dp);
         if(j==0) return dp[i][j]= grid[i][0]+fn(i-1,0,grid,dp);
        return dp[i][j]=min(fn(i-1,j,grid,dp) + grid[i][j] , fn(i,j-1,grid,dp) + grid[i][j] );
    }
    int minPathSum(vector<vector<int>>& grid) {
        vector<vector<int>> dp(grid.size(),vector<int>(grid[0].size(),-1));
        return fn(grid.size()-1,grid[0].size()-1,grid,dp);
    }
};