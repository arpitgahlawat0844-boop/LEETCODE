class Solution {
public:
 int fn(int i,int buy,vector<int>& prices,vector<vector<int>> &dp){
    if(i==prices.size()) return 0;
    if(dp[i][buy]!=-1) return dp[i][buy];
    int ans=0;
    if(buy==1){
        ans = max(-prices[i] + fn(i+1,0,prices,dp) , fn(i+1,1,prices,dp));
    }
    else{
        ans = max(prices[i] + fn(i+1,1,prices,dp) , fn(i+1,0,prices,dp));
    }
    return dp[i][buy] = ans;
 }
    int maxProfit(vector<int>& prices) {
        vector<vector<int>> dp(prices.size(),vector<int>(2,-1));
        return fn(0,1,prices,dp);
    }
};