class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> ans;
        int n = nums.size();
        int prefix=1,sufix=1;
        for(int i=0;i<n;i++){
            if(i==0) ans.push_back(1);
            else{
                prefix*=nums[i-1];
                ans.push_back(prefix);
            }
        }
        for(int i=n-1;i>=0;i--){
           if(i==n-1) ans[i]*=1;
           else{
             sufix*=nums[i+1];
             ans[i]*=sufix;
            }
        }
        
        return ans;
    }
};