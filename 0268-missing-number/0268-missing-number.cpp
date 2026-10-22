class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int xxor = 0;
        for(int i=0;i<nums.size();i++){
            xxor = xxor ^ nums[i];
            xxor = xxor ^ i+1;
        }
        return xxor;
    }
};