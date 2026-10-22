class Solution {
public:
    vector<int> countBits(int n) {
        unsigned int nums = static_cast<unsigned int>(n);
        vector<int> ans(n+1,0);
        for(int i=1;i<=nums;i++){
            ans[i]=ans[i>>1] + (i&1);
         }
        return ans;
    }
};