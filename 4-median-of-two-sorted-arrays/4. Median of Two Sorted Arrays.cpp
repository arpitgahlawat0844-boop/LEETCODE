class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {  
        vector<int> ans;
        double median;
        int n = nums1.size();
        int m = nums2.size();
        int i=0 , j=0;
        while(i<n && j<m){
            if(nums1[i]<=nums2[j]){
              ans.push_back(nums1[i]);
              i++;
            }
            else{
              ans.push_back(nums2[j]);
              j++;
            }
        }
        for(int k=i;k<n;k++){
            ans.push_back(nums1[k]);
        }
        for(int l=j;l<m;l++){
            ans.push_back(nums2[l]);
        }
        int a = ans.size();
        if(a%2==0){
          median = (ans[(a/2) - 1]+ans[a/2])/2.0;
        }
        else{
            median = ans[a/2];
        }
       return median; 
    }
};