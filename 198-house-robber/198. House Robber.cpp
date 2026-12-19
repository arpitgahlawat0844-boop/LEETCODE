class Solution {
public:
 int f(int i,vector<int> &dp,vector<int>& nums){
    if(i==0) return nums[i];
    if(i==1) return max(nums[0],nums[1]);
    if(dp[i]!=-1) return dp[i];
    int ans = max(nums[i]+f(i-2,dp,nums),f(i-1,dp,nums));
    return dp[i]=ans;
 }
    int rob(vector<int>& nums) {
        vector<int> dp(nums.size()+1,-1);
        return f(nums.size()-1,dp,nums);
    }
};