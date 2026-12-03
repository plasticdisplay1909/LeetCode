class Solution {
public:
    int maxScore(string s) {
        int n=s.size();

        // Number of zeros and ones in the left prefix
        int zero=0,one=0;

        // Best = zero_left + (one_total - one_left)
        // Since one_total is constant we only need to maximize best=zero_left-one_left
        int best=-1e9;

        for (int i=0;i<n;i++) {
            if (s[i]=='0') zero++;
            else one++;


            // To avoid splitting at the last charecter
            // Consider test case when all are zeros to understand this
            if (i<n-1) best=max(best,zero-one);
        }

        return best+one;
    }

};
