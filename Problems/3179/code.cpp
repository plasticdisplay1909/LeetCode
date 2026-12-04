
class Solution {
public:
    // const int N=2e3+5;
    const long long MOD=1e9+7;

    vector<long long> fact;
    vector<long long> invfact;

    long long binpow(long long a,long long b) {
        long long res=1;

        while (b) {
            if (b&1) res=(res*a)%MOD;

            a=(a*a)%MOD;
            b>>=1;
        }

        return res;
    }

    void compute(int N) {
        fact.resize(N+1);
        fact[0]=1;

        for (int i=1;i<N;i++)
            fact[i]=(fact[i-1]*i)%MOD;

        
        invfact.resize(N);
        invfact[N-1]=binpow(fact[N-1],MOD-2);

        for (int i=N-2;i>=0;i--)
            invfact[i]=(invfact[i+1]*(i+1))%MOD;
    }

    long long nCr(int n,int r) {
        if (r<0 || r>n) return 0;

        return fact[n]*invfact[r]%MOD*invfact[n-r]%MOD;
    }

    int valueAfterKSeconds(int n, int k) {
        compute(n+k);

        return nCr(n+k-1,k);
    }
};
