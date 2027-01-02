class Solution {
public:
    int maxProfit(int k, vector<int>& prices) {
        int n = prices.size();
        int cap = min(k,n/2);
        vector<vector<int>> after(2,vector<int>(cap+1,0));
        vector<vector<int>> curr(2,vector<int>(cap+1,0));
        
    
        

         for(int i=n-1;i>=0;i--){
            for(int j=0;j<2;j++){
                for(int l=1;l<=cap;l++){
                    if(j == 1){
                 curr[j][l] = max(-prices[i] + after[0][l] , after[1][l]);}
    
                else{
                  curr[j][l] = max(prices[i] + after[1][l-1] , after[0][l]);}
    
                    
                }
            }
            after = curr;
            
        }
        return after[1][cap];
    }
};
    
