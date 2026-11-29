class Solution {
public:
    int mod = 1e9 + 7;

    int countValidStrings(int n, int k) {
        long long ans = 1;
        for(int i = 0; i < k; i++){
            ans = ((ans % mod) * 1LL * 26) % mod;
        }

        for(int i = 0; i < n-k; i++){
            ans = ((ans % mod) * 1LL * 25) % mod;
        }

        return ans;
    }
};