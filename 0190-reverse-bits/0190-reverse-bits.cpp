class Solution {
public:
    int reverseBits(int n) {
         uint32_t nums = static_cast<uint32_t>(n);
            uint32_t res=0;
        for(int i=0;i<32;i++){
            int lastbit = (nums&1);
            res = (res<<1) | lastbit;
            nums=nums>>1;

           }
        
        return res;
    }
};