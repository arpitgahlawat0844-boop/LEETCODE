class Solution {
public:
    int findPairs(vector<int>& nums, int k) {
       int count=0;
       int n = nums.size();
       sort(nums.begin(),nums.end());
       if (k == 0) {
    for (int i = 1; i < n; i++) {
        if (nums[i] == nums[i - 1]) {
            count++;
            while (i < n && nums[i] == nums[i - 1]) {
                i++;
            }
        }
    }
    return count;
}
       
       int i=1;

       while(i<n){
        
        if(nums[i]==nums[i-1]){ 
            i++;
            continue;
        }
        for(int j=i;j<n;j++){
            if(nums[j]==nums[j-1]) continue;
            if(nums[j]==nums[i-1]+k)
            count++;
        }
        i++;
       }
       return count;
    }
};