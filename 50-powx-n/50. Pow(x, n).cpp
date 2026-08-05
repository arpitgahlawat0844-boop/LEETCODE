class Solution {
public:
    double pow(double x, long n){
        if(n==0) return 1;
        if(n%2==0){
            return pow(x*x,n/2);
        }
        else{
            return x*pow(x*x,n/2);
        }
    }
    double myPow(double x, int n) {
        long N=n;
        if(N<0) {
            N=-N;
            x=1/x;
        }
        return pow(x,N);
        
        
    }
};