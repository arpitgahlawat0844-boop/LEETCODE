
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> mmp;
        int left=0;
        int ans=0;  
        for(int i=0;i<s.size();i++){
           
                mmp[s[i]]++;
        
            while(mmp[s[i]]>1){
                mmp[s[left]]--;
                left++;
            }
            ans = max(ans,i-left+1);
            
        }
        return ans;
    }
};