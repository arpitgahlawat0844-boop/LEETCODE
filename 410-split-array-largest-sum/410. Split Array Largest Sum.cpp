class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int n = nums.size();
        int maxi = INT_MIN , total =0 , ans;
        for(int i=0;i<n;i++){
             maxi = max(maxi,nums[i]);
             total += nums[i];
        }
        int low = maxi, high = total;
        while(low <= high){
            int mid = (low+high)/2;
            long long sum=0;
            int cnt=1;
            for (int i=0;i<n;i++){
                if(sum + nums[i]<= mid){
                    sum+= nums[i];
                }
                else{
                    cnt++;
                    sum = nums[i];
                                    }

            }
            if(cnt>k){
                low = mid+1;
            }
            else{
            
              high = mid-1;
              ans = mid;
            }
        }

        return ans;
    }
};