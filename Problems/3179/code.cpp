class Solution {
public:
    const long long MOD=1e9+7;

    vector<long long> fact;
    vector<long long> invfact;

    // Binary Exponentiation
    // Calculates (a^b) % MOD in O(log b)
    long long binpow(long long a,long long b) {
        long long res=1;

        while (b) {
            // If current bit is set, multiply answer by a
            if (b&1) res=(res*a)%MOD;

            // Square a and move to the next bit
            a=(a*a)%MOD;
            b>>=1;
        }

        return res;
    }

    // Precompute factorials and inverse factorials up to N
    void compute(int N) {
        fact.resize(N+1);
        fact[0]=1;

        // fact[i] = i! % MOD
        for (int i=1;i<=N;i++)
            fact[i]=(fact[i-1]*i)%MOD;

        invfact.resize(N+1);

        // Using Fermat's Little Theorem:
        // (N!)^(-1) = (N!)^(MOD-2) % MOD
        invfact[N]=binpow(fact[N],MOD-2);

        // Calculate remaining inverse factorials backwards
        // invfact[i] = (i+1) * invfact[i+1] % MOD
        for (int i=N-1;i>=0;i--)
            invfact[i]=(invfact[i+1]*(i+1))%MOD;
    }

    // Calculates nCr % MOD
    // nCr = n! / (r! * (n-r)!)
    // Division is replaced by multiplication with modular inverses
    long long nCr(int n,int r) {
        if (r<0 || r>n) return 0;

        return fact[n]*invfact[r]%MOD*invfact[n-r]%MOD;
    }

    int valueAfterKSeconds(int n, int k) {
        // Required answer = C(n+k-1, k)
        // Therefore, precompute factorials up to n+k-1
        compute(n+k-1);

        return nCr(n+k-1,k);
    }
};
