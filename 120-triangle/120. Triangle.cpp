class Solution {
public:
int fn(int i,int j,vector<vector<int>>& dp,vector<vector<int>>& triangle){
    if(i==triangle.size()-1) return triangle[i][j];
    if(dp[i][j]!=-1e9) return dp[i][j];
    return dp[i][j] = min(fn(i+1,j,dp,triangle)+triangle[i][j] , fn(i+1,j+1,dp,triangle)+triangle[i][j]);
}
    int minimumTotal(vector<vector<int>>& triangle) {
        vector<vector<int>> dp(triangle.size(),vector<int>(triangle.size(),-1e9));
        return fn(0,0,dp,triangle);
    }
};