class Solution {
public:
int fn(int i,int j, vector<vector<int>>& matrix ,vector<vector<int>>& dp){
    int a;
    if (j < 0 || j >= matrix[0].size()) return 1e9;
    if(i==0) return matrix[i][j];
     if(dp[i][j]!=1e9) return dp[i][j];
     a = min({fn(i-1,j-1,matrix,dp) , fn(i-1,j,matrix,dp) , fn(i-1,j+1,matrix,dp)});
     return dp[i][j] = a + matrix[i][j];
}
    int minFallingPathSum(vector<vector<int>>& matrix) {
        vector<vector<int>> dp(matrix.size(),vector<int>(matrix[0].size(),1e9));
        int ans=INT_MAX;
        for(int i=0;i<matrix[0].size();i++){
            ans = min(fn(matrix.size()-1,i,matrix,dp),ans);
        }
        return ans;
    }
};