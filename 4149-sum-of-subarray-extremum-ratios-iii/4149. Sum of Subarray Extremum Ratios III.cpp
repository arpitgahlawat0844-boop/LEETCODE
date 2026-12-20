class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long ans=0;
        long long run=1;
        for(int i=1;i<nums.size();i++){
            if(nums[i]==nums[i-1]){
                run++;
            }
            else{
             ans+= (run*(run+1))/2;
             run=1;}
        }
        ans+= (run*(run+1))/2;
        
        return ans;
    }
};