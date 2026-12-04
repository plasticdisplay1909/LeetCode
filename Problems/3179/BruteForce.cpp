class Solution {
public:
    int valueAfterKSeconds(int n, int k) {
        int MOD=1e9+7;

        // Initially, every element is 1
        vector<long long> a(n,1);

        while (k--) {
            // Each element becomes the sum of itself and the previous element
            for (int i=1;i<n;i++) {
                a[i]=(a[i-1]+a[i])%MOD;
            }
        }

        // Return the last element after k seconds
        return a[n-1];
    }
};
