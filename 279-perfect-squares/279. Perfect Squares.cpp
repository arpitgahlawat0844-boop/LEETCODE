class Solution {
public:
 int fn(int i ,int n,vector<int> &psquares , vector<vector<int>> &dp){
    if(i==0){
        if(n%psquares[i]==0) return n/psquares[i];
        else{return 1e9;}
        }
        if(dp[i][n]!=-1) return dp[i][n];
        int notpick = fn(i-1,n,psquares,dp);
        int pick = INT_MAX;
        if(n>=psquares[i]) pick = 1 + fn(i,n-psquares[i],psquares,dp);
        return dp[i][n] = min(pick,notpick);
    
 }
    int numSquares(int n) {
        vector<int> psquares;
        for(int i=1;i*i<=n;i++){
            psquares.push_back(i*i);
        }
        vector<vector<int>> dp(psquares.size(),vector<int> (n+1,-1));
        return fn(psquares.size()-1,n,psquares,dp);
        
    }
};