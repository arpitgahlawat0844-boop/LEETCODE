class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int i=0;
        int n = matrix.size();
        int m = matrix[0].size();
        while(i<n && matrix[i][m-1]<target){
            i++;
        }
        if(i==n){
            return false;
        }
        int low=0 , high = m-1;
        while(low<=high){
            int mid = (low+high) >> 1;
          if (matrix[i][mid] == target){
            return true;
          }
          else if (matrix[i][mid]<target){
            low = mid+1;
          }
          else{
            high = mid - 1;
          }

        }
        return false;
    }
};