
struct manacher {
    vector<int> p;       // Stores largest palindrome radius at index i in the transformed string

    string t;            // Transformed string

    manacher(string &s) {
        t="@";
        for (char c:s) {
            t+='#';
            t+=c;
        }
        t+="#$";

        logic();
    }

    void logic() {
        int n=t.size();
        p.assign(n,0);

        int l=0,r=0;

        for (int i=1;i<n-1;i++) {
            // Mirror of i for centre (l+r)/2;
            int mirror = l+r-i;

            if (i<r) {
                p[i]=min(r-i,p[mirror]);
            }

            // Expand palindrome centred at i
            while (t[i+p[i]+1] == t[i-p[i]-1]) p[i]++;

            // If boundary box updates
            if (i+p[i] > r) {
                l=i-p[i];
                r=i+p[i];
            }
        }
    }

    // Checks whether s[l...r] is a palindrome (0-indexed, inclusive)
    bool isPalindrome(int l,int r) {
        int center=l+r+2;
        return p[center] >= r-l+1;
    }

    // Returns the longest palindrome length
    int getLongest() {
        return *max_element(p.begin(),p.end());
    }

    // Returns the longest palindromic substring
    string getPalindrome() {
        int idx=max_element(p.begin(),p.end())-p.begin();
        int len=p[idx];

        string ans;
        for (int i=idx-len+1;i<idx+len;i++) {
            if (t[i]!='#') ans+=t[i];
        }
        return ans;
    }
};

class Solution {
public:
    string longestPalindrome(string s) {
        manacher m(s);
        return m.getPalindrome();
    }
};
