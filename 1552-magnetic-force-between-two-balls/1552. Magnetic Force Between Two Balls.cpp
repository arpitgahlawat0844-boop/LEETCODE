class Solution {
public:
    int maxDistance(vector<int>& position, int m) {
        sort(position.begin(),position.end());
        int ans;
        int n = position.size();
        int low=1, high = position[n-1]-position[0];
        while(low<=high){
            int mid = (low+high)/2;
            int cntballs=1,last=position[0];
            for(int i=1;i<n;i++){
                if(position[i]-last>=mid){
                    cntballs++;
                    last = position[i];
                }

            }
            if(cntballs<m){
              high = mid-1;
            }
            else{
                ans = mid;
                low = mid+1;
            }
        }
        return ans;
    }
};