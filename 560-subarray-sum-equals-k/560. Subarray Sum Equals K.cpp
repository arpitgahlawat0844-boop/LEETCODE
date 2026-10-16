class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n= nums.size();
        unordered_map<int,int> mp;
        int count=0;
        int prefsum=0;
        mp[0]=1;
        for(int i=0;i<n;i++){
             prefsum+=nums[i];
         if(mp.find(prefsum-k)!=mp.end()) {
            count+=mp[prefsum-k];
            mp[prefsum]++;
           }
         else{
            mp[prefsum]++; 
         }
        }
        
        return count;
    }
};