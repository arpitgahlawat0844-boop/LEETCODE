class Solution {
public:
    bool rotateString(string s, string goal) {
        string a = s;

        for(int i=0;i<s.size();i++){
            int j=0;
            char b = a[0];
         while(j<s.size()-1){
            a[j]=s[j+1];
            j++;
          }
          a[j]=b;
          s = a;
          if (a==goal) return true;
         }
      return false;  
    }
};