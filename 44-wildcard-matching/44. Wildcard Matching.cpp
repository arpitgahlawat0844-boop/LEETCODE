class Solution {
public:
bool fn(int i,int j,string &s , string &p,vector<vector<int>>& dp){
    if(i<0 && j<0) return true;
    if(i>=0 && j<0) return false;
    if(i<0 && j>=0) {
        for(int k=0;k<=j;k++){
            if(p[k]!='*') return false;
        }
            return true;
    }
    if(dp[i][j]!=-1) return dp[i][j];
    bool ans;
    if(s[i]==p[j] || p[j]=='?'){
        ans = fn(i-1,j-1,s,p,dp);
    }
    else if(p[j]=='*') ans = fn(i-1,j,s,p,dp) || fn(i,j-1,s,p,dp);
    else{ ans = false;}
    return dp[i][j] = ans;
}
    bool isMatch(string s, string p) {
        vector<vector<int>> dp(s.size(),vector<int>(p.size(),-1));
        return fn(s.size()-1,p.size()-1,s,p,dp);
    }
};