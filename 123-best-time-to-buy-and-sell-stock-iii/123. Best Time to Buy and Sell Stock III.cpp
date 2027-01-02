class Solution {
public:

    int maxProfit(vector<int>& prices) {
        vector<vector<int>> after(2,vector<int>(3,0));
        vector<vector<int>> curr(2,vector<int>(3,0));
        
        int n = prices.size();
    
        

         for(int i=n-1;i>=0;i--){
            for(int j=0;j<2;j++){
                for(int k=1;k<3;k++){
                    if(j == 1){
                 curr[j][k] = max(-prices[i] + after[0][k] , after[1][k]);}
    
                else{
                  curr[j][k] = max(prices[i] + after[1][k-1] , after[0][k]);}
    
                    
                }
            }
            after = curr;
            
        }
        return curr[1][2];
    }
};