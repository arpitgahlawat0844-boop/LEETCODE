class Solution {
public:
int fn(int i,int amount,vector<int>& coins,vector<vector<int>>& dp){
    if(i==0){
        if(amount%coins[0]==0) return 1;
        return 0;
    }
    if(dp[i][amount]!=-1) return dp[i][amount];
    int notpick = fn(i-1,amount,coins,dp);
    int pick = 0;
    if(coins[i]<=amount){
        pick = fn(i,amount-coins[i],coins,dp);
    }
    return dp[i][amount] = pick + notpick;
}

    int change(int amount, vector<int>& coins) {
        vector<vector<int>> dp(coins.size(),vector<int>(amount+1,-1));
        return fn(coins.size()-1,amount,coins,dp);
        
    }
};