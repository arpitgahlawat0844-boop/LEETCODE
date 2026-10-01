class Solution {
public:
    int countPrimes(int n) {
        if (n < 3) return 0;
        vector<char> isPrime(n, 1);
        isPrime[0] = isPrime[1] = 0;
        for (long long i = 2; i * i < n; i++) {
            if (isPrime[i]) {
                for (long long j = i * i; j < n; j += i)
                    isPrime[j] = 0;
            }
        }
        int count = 0;
        for (int i = 2; i < n; i++)
            count += isPrime[i];
        return count;
    }
};