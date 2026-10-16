class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        bool flag = false;
        int n = nums.size();
        int i=0 , j=0;
         int sum=0;
         int minLen = INT_MAX;
         while(i<n){
            if(j==n && sum<target){
               break;
            }
            if(j<n && sum<target){
             sum+=nums[j];
             j++;}
            if(sum>=target){
                flag = true;
                int len = j-i;
                minLen = min(len,minLen);
                sum-=nums[i];
                i++;
            }

         }
         if (!flag) return 0;
         return minLen;
        
    }
};