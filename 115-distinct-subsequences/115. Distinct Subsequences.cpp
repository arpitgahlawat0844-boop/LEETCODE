class Solution {
public:
  int fn(int i,int j,string &s ,string &t,vector<vector<int>> &dp){
    if(j<0) return 1;
    if(i<0) return 0;
    if(dp[i][j]!=-1) return dp[i][j];
    int ans=0;
    if(s[i]==t[j]){
        ans = fn(i-1,j-1,s,t,dp) + fn(i-1,j,s,t,dp);
    }
    else{
        ans = fn(i-1,j,s,t,dp);
    }
    return dp[i][j] = ans;
  }

    int numDistinct(string s, string t) {
       vector<vector<int>> dp(s.size(),vector<int>(t.size(),-1));
       return fn(s.size()-1,t.size()-1,s,t,dp); 
    }
};