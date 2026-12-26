class Solution {
public:
int fn(int i,int j,string &s,vector<vector<int>> &dp){
    if(j<0 || i>=s.size() ) return 0;
    if(dp[i][j]!=-1) return dp[i][j];
    int ans=0;
    if(s[i]==s[j]){
       ans = 1 + fn(i+1,j-1,s,dp);
    }
    else{
        ans = max(fn(i+1,j,s,dp),fn(i,j-1,s,dp));
    }
    return dp[i][j] = ans;
}
    int longestPalindromeSubseq(string s) {
        vector<vector<int>> dp(s.size(),vector<int>(s.size(),-1));
        return fn(0,s.size()-1,s,dp);
    }
};