class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
     int n = nums.size();
     int base = n/3;
     vector<int> ans;
     unordered_map<int,int>mp;
     for(int i=0;i<n;i++){
            mp[nums[i]]++;
        if(mp[nums[i]]==base+1){
            ans.push_back(nums[i]);

        }
    
        
     }
     
     return ans;
    }
};