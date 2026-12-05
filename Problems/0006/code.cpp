class Solution {
public:
    string convert(string s, int n) {
        // Edge case: No zigzag movement is needed
        if (n==1) return s;

        vector<string> out(n,"");

        int cycle=2*(n-1);

        for (int i=0;i<s.size();i++) {
            // Position within the current zigzag cycle
            int j=i%cycle;

            // First half of the cycle: Moving vertically down
            if (j<=n-1) out[j]+=s[i];

            // Second half of the cycle: Moving diagonally up
            else out[cycle-j]+=s[i];
        }

        // Concatenate all rows to obtain the final answer
        string ans="";
        for (string c:out) ans+=c;

        return ans;
    }
};
