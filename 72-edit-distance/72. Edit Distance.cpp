class Solution {
public:
int fn(int i,int j,string& word1 , string &word2,vector<vector<int>> &dp){
    if(i<0) return j+1;
    if(j<0) return i+1;
    if(dp[i][j]!=-1) return dp[i][j];
    int ans=0;
    if(word1[i]==word2[j]){
        ans = fn(i-1,j-1,word1,word2,dp);
    }
    else{
        ans = min({1 + fn(i-1,j,word1,word2,dp),1 + fn(i,j-1,word1,word2,dp),1+fn(i-1,j-1,word1,word2,dp)});
    }
    return dp[i][j] = ans;
}
    int minDistance(string word1, string word2) {
        vector<vector<int>> dp(word1.size(),vector<int>(word2.size(),-1));
        return fn(word1.size()-1,word2.size()-1,word1,word2,dp);
    }
};