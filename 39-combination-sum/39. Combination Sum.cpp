class Solution {
public:
 void fn(vector<int>& candidates, int target,int indx,vector<int> ds,vector<vector<int>> &ans) {
    
    if(0==target){
       ans.push_back(ds);
       return;
    }
     if (target < 0 || indx >= candidates.size()) {
            return;
        }
      if(indx<candidates.size()){
       ds.push_back(candidates[indx]);
    fn(candidates,target-candidates[indx],indx,ds,ans);
     ds.pop_back();
    fn(candidates,target,indx+1,ds,ans);
    }
    }
   
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans={};
     fn(candidates, target,0,{},ans);
     return ans;
    }
};