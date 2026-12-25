class Solution {
    const long long MOD = 1e9 + 7;

    long long power(long long base, long long exp) {
        long long res = 1;
        base %= MOD;
        while (exp > 0) {
            if (exp % 2 == 1) res = (res * base) % MOD;
            base = (base * base) % MOD;
            exp /= 2;
        }
        return res;
    }

    long long modInverse(long long n) {
        return power(n, MOD - 2);
    }

  public:
    int findNthTerm(int n, vector<int>& arr) {
        int k = arr.size();
        if (n < k) return arr[n] % MOD;

        vector<long long> seq(n + 1);
        long long currentProd = 1;

        for (int i = 0; i < k; i++) {
            seq[i] = arr[i] % MOD;
            currentProd = (currentProd * seq[i]) % MOD;
        }

        for (int i = k; i <= n; i++) {
            seq[i] = currentProd;

            if (i < n) {
                long long add = seq[i];
                long long remove = seq[i - k];

                currentProd = (currentProd * add) % MOD;
                currentProd = (currentProd * modInverse(remove)) % MOD;
            }
        }

        return seq[n];
    }
};
