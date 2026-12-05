class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();

        // Using Sliding Window + Hashing
        vector<int> last(128,-1);       // Keeps track of when the charecter was last seen

        // Left pointer and output variable
        int left=0,ans=0;

        for (int right=0;right<n;right++) {
            char c=s[right];

            // If charecter is already present in the window 
            // Move the left pointer
            if (last[c] >= left) left=last[c] + 1;
            
            // Updating last seen position
            last[c]=right;

            // Updating the max length seen till now
            ans=max(ans,right-left+1);
        }
        return ans;
    }
};
