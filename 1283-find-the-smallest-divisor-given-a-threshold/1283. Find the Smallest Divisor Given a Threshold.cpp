class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int n=nums.size();
        int maxi = INT_MIN;
        for(int i=0;i<n;i++){
            maxi = max(nums[i],maxi);
        }
        int low=1, high = maxi;
        while(low<=high){
            int mid = (low+high)/2;
            int sum=0;
            for(int i=0;i<n;i++){
                sum += (nums[i]+mid-1)/mid;
            }
            if(sum>threshold){
                low = mid+1;
            }
            else{
                high = mid-1;
            }
        }
       return low; 
    }
};