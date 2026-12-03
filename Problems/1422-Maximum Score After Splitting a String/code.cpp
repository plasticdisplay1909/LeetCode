class Solution {
public:
    int maxScore(string s) {
        int n=s.size();

        vector<int> zero(n+1,0);
        for (int i=0;i<n;i++) zero[i+1]=zero[i] + (s[i]=='0');

        vector<int> one(n+1,0);
        for (int i=n;i>0;i--) one[i-1]=one[i] + (s[i-1]=='1');

        vector<int> count(n+1,0);
        for (int i=0;i<=n;i++) count[i]=one[i]+zero[i];

        return *max_element(count.begin()+1,count.end()-1);
        // return 1;
    }
};
