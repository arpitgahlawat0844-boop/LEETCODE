class Solution {
public:
 int fn(int i,int target,vector<int>& nums,vector<vector<int>>&dp){
    if(i==0){
        if(target==0 && nums[0]==0) return 2;
        if(target==0 || nums[0]==target) return 1;
        else{
            return 0;
        }
    }
    if(dp[i][target]!=-1) return dp[i][target];
    int notpick = fn(i-1,target,nums,dp);
    int pick = 0;
    if(target>=nums[i]){
        pick = fn(i-1,target-nums[i],nums,dp);
    }
    return dp[i][target] = pick + notpick;

 }
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }
        if(abs(target)>sum) return 0;
        if((sum+target)% 2!=0 ) return 0;
        vector<vector<int>> dp(n,vector<int>((sum+target)/2 + 1,-1));
        return fn(n-1,(sum+target)/2,nums,dp);

        
    }
};