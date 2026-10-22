class Solution {
public:
    vector<int> countBits(int n) {
        unsigned int nums = static_cast<unsigned int>(n);
        vector<int> ans={0};
        for(int i=1;i<=nums;i++){
            int j=i;
            int count = 0;
            while(j!=0){
               j = j & (j-1);
               count++;
            }
            ans.push_back(count);
        }
        return ans;
    }
};