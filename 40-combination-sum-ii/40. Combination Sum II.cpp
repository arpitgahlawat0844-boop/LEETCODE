class Solution {
public:
 void fn(vector<int>& candidates, int target,int indx,vector<int> &ds,vector<vector<int>> &ans ){
    if(target==0){
        ans.push_back(ds);
        return;
    }
    for(int i=indx;i<candidates.size();i++){
        if(i>indx && candidates[i]==candidates[i-1]) continue;
        if(candidates[i]>target) break;
        ds.push_back(candidates[i]);
        fn(candidates,target-candidates[i],i+1,ds,ans);
        ds.pop_back();
    }
 }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
     sort(candidates.begin(),candidates.end());
     vector<int> ds ={};
     vector<vector<int>> ans = {};
     fn(candidates,target,0,ds,ans);
     return ans;
        
    }
};