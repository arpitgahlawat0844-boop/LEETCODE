class Solution {
public:
 bool fn(int i,int target,vector<vector<int>>&dp,vector<int>&nums){
    
    if(target == 0) return true;
    if(i==0) return(nums[0]==target);
    if(dp[i][target]!=-1) return dp[i][target];
    bool notpick = fn(i-1,target,dp,nums);
    bool pick = false;
    if(target>=nums[i]){
        pick = fn(i-1,target-nums[i],dp,nums);
    }
    return dp[i][target] = pick || notpick;
 }
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int sum=0;
        for(int i=0;i<n;i++){
           sum+=nums[i];
        }
        if(sum % 2 != 0) return false;
        vector<vector<int>> dp(n,vector<int>(sum,-1));

        return fn(n-1,sum/2,dp,nums);
        
    }
};