class Solution {
public:
    string longestPalindrome(string s) {
        int n=s.size();
        int ans=0;
        string out;

        int i=0;    // Iterate through each index as a possible palindrome centre

        while (i<n) {
            // Odd length palindromes (single character as centre)
            string temp="";
            int l=i-1,r=i+1;

            // The centre character is always part of an odd length palindrome
            temp+=s[i];

            // Expand outwards while characters on both sides match
            while (l>=0 and r<n and s[l]==s[r]) {
                // Add the matching characters to the current palindrome
                temp=s[l]+temp+s[r];

                // Expand towards both ends
                l--,r++;
            }

            // Update the longest palindrome found so far
            if (ans<r-l-1) {
                out=temp;
                ans=r-l-1;
            }

            // Even length palindromes (two adjacent characters as centre)
            l=i,r=i+1;
            temp="";

            // Expand outwards while characters on both sides match
            while (l>=0 and r<n and s[l]==s[r]) {
                // Add the matching characters to the current palindrome
                temp=s[l]+temp+s[r];

                // Expand towards both ends
                l--,r++;
            }

            // Update the longest palindrome found so far
            if (ans<r-l-1) {
                out=temp;
                ans=r-l-1;
            }

            // Move to the next possible centre
            i++;
        }

        // Return the longest palindromic substring
        return out;
    }
};
