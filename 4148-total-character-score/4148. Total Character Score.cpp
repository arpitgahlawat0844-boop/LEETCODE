class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int ans=0;
        unordered_map<char,int> mp;
        for(int i=0;i<word.size();i++){
            mp[word[i]]++;
        }
        for(int i=0;i<limits.size();i++){
            if(limits[i]>=mp[chars[i]]){
                ans+=mp[chars[i]];
            }
            else{ans+=limits[i];}
        }
        return ans;
    }
};