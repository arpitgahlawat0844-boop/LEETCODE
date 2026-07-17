class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n = strs.size();
        string ans="";
        if(n==0) return "";
        if(n==1) return strs[0];
        int j=0; 
     while(true){
        if(j>=strs[0].size()) return ans;
        char a = strs[0][j];
        for(int i=1;i<n;i++){
            if(strs[i][j]!=a || j>=strs[i].size()){
                return ans;
            }
        }
        ans += a;
        j++;
     }

      return "";  
    }
};