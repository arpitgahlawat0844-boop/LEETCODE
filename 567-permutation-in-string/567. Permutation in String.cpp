class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        vector<int> freq(26,0);
        for(int i=0;i<s1.size();i++){
            freq[s1[i]-'a']++;
        }
        for(int i=0;i<s2.size();i++){
         vector<int>windowFreq(26,0);
         int WinIndx =0 , Indx = i;
         while(WinIndx<s1.size() && Indx<s2.size()){
            windowFreq[s2[Indx]-'a']++;
            WinIndx++;
            Indx++;
         }
         if(windowFreq == freq) return true;
         
        }
        return false;
    }
};