class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int maxi = INT_MIN , sum=0;
        int n = weights.size();
        for(int i=0;i<n;i++){
          maxi = max(weights[i],maxi);
          sum += weights[i];
        }
        int low = maxi , high = sum;
        while(low<=high){
            int mid = (low+high)/2;
            int day=1,load=0;
            for(int i=0;i<n;i++){
              if(load+weights[i]>mid){
                day = day+1;
                load = weights[i];
              }
              else{
                load += weights[i];
              }
            }
            if(day>days){
                low = mid+1;
            }
            else{
                high = mid-1;
            }
        }
        return low;
    }
};