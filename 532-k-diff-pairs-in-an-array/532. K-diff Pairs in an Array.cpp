class Solution {
public:
    int findPairs(vector<int>& nums, int k) {
        if (k < 0) return 0;

        sort(nums.begin(), nums.end());

        int n = nums.size();
        int i = 0, j = 1;
        int count = 0;

        while (j < n) {
            if (i == j) {
                j++;
                continue;
            }

            int diff = nums[j] - nums[i];

            if (diff < k) {
                j++;
            }
            else if (diff > k) {
                i++;
            }
            else {
                count++;
                int left = nums[i];
                int right = nums[j];

                while (i < n && nums[i] == left) i++;
                while (j < n && nums[j] == right) j++;
            }
        }

        return count;
    }
};