class Solution {
public:
int fn(int i,int j,string &s , vector<vector<int>>&dp){ 
    if(i==j) return 1;
    if(i>j) return 0;
    if(dp[i][j]!=-1) return dp[i][j];
    int ans=0;
    if(s[i]==s[j]){
      ans = 2 + fn(i+1,j-1,s,dp);
    }
    else{
        ans = max(fn(i+1,j,s,dp),fn(i,j-1,s,dp));
    }
    return dp[i][j] = ans;
}

    int minInsertions(string s) {
        int n = s.size();
        vector<vector<int>> dp(n,vector<int>(n,-1));
        return n-fn(0,n-1,s,dp);
    }
};