class Solution {
public:
 int fn(int i,int j,vector<vector<int>>& obstacleGrid,vector<vector<int>>& dp){
    int ans=0;
    if (obstacleGrid[i][j] == 1) return 0; 
    if(i==0 && j==0) return 1;
    if(i==0) dp[i][j] = fn(0,j-1,obstacleGrid,dp);
    if(j==0) dp[i][j] = fn(i-1,0,obstacleGrid,dp);
    if(dp[i][j]!=-1) return dp[i][j];
    if(obstacleGrid[i-1][j]==1){
        ans = fn(i,j-1,obstacleGrid,dp);
    }
    else if(obstacleGrid[i][j-1]==1){
        ans = fn(i-1,j,obstacleGrid,dp);
    }
    else{
        ans = fn(i,j-1,obstacleGrid,dp) + fn(i-1,j,obstacleGrid,dp);
    }
    return dp[i][j]=ans;
     
 }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size() , n=obstacleGrid[0].size();
        vector<vector<int>> dp(m,vector<int>(n,-1));
        return fn(m-1,n-1,obstacleGrid,dp);
    }
};