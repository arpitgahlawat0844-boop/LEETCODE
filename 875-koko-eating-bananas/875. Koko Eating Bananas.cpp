class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int maxi= INT_MIN;
        int n = piles.size();
        for(int i=0;i<n;i++){
            maxi = max(piles[i],maxi);
        }
        int low=1,high = maxi;
        while(low<=high){
            int mid = (low+high)/2;
            long long totalhour = 0;
            for(int i=0;i<n;i++){
                totalhour += (piles[i]+mid-1)/mid;
            }
            if(totalhour<=h){
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        }
     return low;
    }
};