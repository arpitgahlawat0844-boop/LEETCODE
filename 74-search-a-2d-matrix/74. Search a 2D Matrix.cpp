class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int i=0;
        int n = matrix.size();
        int m = matrix[0].size();
        int low1 = 0 , high1 = n-1;
        while(low1 <= high1){
            int mid1 = (low1 + high1) >> 1;
            if(matrix[mid1][0]<= target && target<= matrix[mid1][m-1]) {
               i = mid1;
               break;
            }
            else if (target > matrix[mid1][m-1]){
                low1 = mid1+1;
            }
            else{
                high1 =  mid1-1;
            }
        }
        if(low1 == n)  return false;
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