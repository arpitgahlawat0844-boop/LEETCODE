class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        
            while(x<70 && t>=fastRate){
                
                    x+=1;
                    t-=fastRate;
                
            }
            while(x<100 && slowRate<=t){
                x+=1;
                t-=slowRate;
            }
        
        return x;
    }
};