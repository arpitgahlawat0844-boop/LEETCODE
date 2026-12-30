class Solution {
public:
int fn(int i,int j,string &str1,string &str2,vector<vector<int>>&dp){
    if(i<0) return j+1;
    if(j<0) return i+1;
    if(dp[i][j]!=-1) return dp[i][j];
    int ans=0;
    if(str1[i]==str2[j]){
      ans = 1 + fn(i-1,j-1,str1,str2,dp);
    }
    else{
        ans = min(1 + fn(i-1,j,str1,str2,dp),1 + fn(i,j-1,str1,str2,dp));
    }
  return dp[i][j] = ans;
}
    string shortestCommonSupersequence(string str1, string str2) {
        int n = str1.size() , m=str2.size();
        vector<vector<int>> dp(n,vector<int>(m,-1));
        fn(n-1,m-1,str1,str2,dp);

       string ans;
 int i = n-1, j = m-1;
 while(i >= 0 && j >= 0){
    if(str1[i] == str2[j]){
        ans.push_back(str1[i]);
        i--; j--;
    }
   else{
    int up = (i==0) ? j+1 : dp[i-1][j];
    int left = (j==0) ? i+1 : dp[i][j-1];
    if(up < left){
        ans.push_back(str1[i]);
        i--;
    }
    else{
        ans.push_back(str2[j]);
        j--;
    }
}
}
 while(i >= 0){ ans.push_back(str1[i]); i--; }
 while(j >= 0){ ans.push_back(str2[j]); j--; }
 reverse(ans.begin(), ans.end());
 return ans;

    }
};