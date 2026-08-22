class Solution {
public:
   void fn(vector<int> &nums , int indx ,vector<int> &ds,vector<vector<int>> &ans){
    
        ans.push_back(ds);

    for(int i=indx;i<nums.size();i++){
      if(i>indx && nums[i]==nums[i-1]) continue;
     ds.push_back(nums[i]);
     fn(nums,i+1,ds,ans);
     ds.pop_back();
    
   }
   }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int> ds = {};
        vector<vector<int>> ans = {};
        fn(nums,0,ds,ans);
        return ans;

        
    }
};