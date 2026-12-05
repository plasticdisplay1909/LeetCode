class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        // Brute force sliding window approach
        // Try every possible starting index

        int i=0,n=s.size();
        int ans=0;

        while (i<n) {
            // Stores characters in the current window
            string t="";

            int j=i;

            // Extend the window while characters are unique
            while (j-i<=100 and j<n) {

                // Check if the current character already exists
                // in the current substring
                if (t.find(s[j]) == string::npos)
                    t+=s[j];
                else break;

                j++;
            }

            // Update maximum length of unique substring
            ans=max(ans,j-i);

            // Try the next starting index
            i++;
        }

        return ans;
    }
};
