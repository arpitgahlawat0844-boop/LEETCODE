class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();
        int low = 0 , high = m-1 , maxi = INT_MIN , maxRow=-1;
        while(low<=high){
            int mid = (low + high) >> 1;
            for(int i=0 ; i<n ; i++){
                if(mat[i][mid]>maxi) {
                 maxRow = i;
                 maxi = mat[i][mid];
                }
            }
            int left = ((mid-1)>=0) ? mat[maxRow][mid-1] : -1;
            int right = ((mid+1)<m) ? mat[maxRow][mid+1] : -1;
            if(maxi > left && maxi> right) return {maxRow,mid};
           else if(maxi < right) low = mid+1;
           else{
            high = mid-1;
        }
        }
       return {-1,-1} ;
    }
};