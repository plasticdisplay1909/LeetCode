class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        // Since there are a maximum of 128 charecters in ASCII values
        // We only care about the 128-length window
        // Making it a sliding window problem

        int i=0,n=s.size();
        int ans=0;

        while (i<n) {
            string t="";
            int j=i;
            while (j-i<=100 and j<n) {
                if (t.find(s[j]) == string::npos)
                    t+=s[j];
                else break;

                j++;
            }
            ans=max(ans,j-i);
            i++;
        }
        return ans;
    }
};
