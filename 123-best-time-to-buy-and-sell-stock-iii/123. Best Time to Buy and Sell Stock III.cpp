class Solution {
public:
int fn(int i,int buy,int cap,vector<int>& prices,vector<vector<vector<int>>> &dp){
    if(i==prices.size() ||cap==0) return 0;
    if(dp[i][buy][cap]!=-1) return dp[i][buy][cap];
    int ans = 0;
    if(buy == 1){
        ans = max(-prices[i] + fn(i+1,0,cap,prices,dp) , fn(i+1,1,cap,prices,dp));
    }
    else{
        ans = max(prices[i] + fn(i+1,1,cap-1,prices,dp) , fn(i+1,0,cap,prices,dp));
    }
    return dp[i][buy][cap] = ans;
}
    int maxProfit(vector<int>& prices) {
        vector<vector<vector<int>>> dp(prices.size(),vector<vector<int>>(2,vector<int>(3,-1)));
        return fn(0,1,2,prices,dp);
    }
};