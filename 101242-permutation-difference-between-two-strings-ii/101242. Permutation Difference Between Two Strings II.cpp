class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        long long ans = 0;
        vector<vector<int>> posS(26), posT(26);
        for(long long i=0;i<s.size();i++){
            posS[s[i]-'a'].push_back(i);
            posT[t[i]-'a'].push_back(i);
        }
        for(int i=0;i<26;i++){
            for(long long j=0;j<posS[i].size();j++){
                ans += abs(posS[i][j] - posT[i][j]);
            }
        }
        return ans;
    }
};