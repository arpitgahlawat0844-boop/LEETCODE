class Solution {
public:
    int hammingWeight(int n) {
        int count=0;
        unsigned int num = static_cast<unsigned int>(n);
        while(num!=0) {
            num=num & (num-1);
            count++;
        }
        return count;
    }
};