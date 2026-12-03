class Solution {
public:
    bool isVowel(char c) {
        return c=='a' or c=='e' or c=='i' or c=='u' or c=='o';
    }

    vector<int> vowelStrings(vector<string>& words, vector<vector<int>>& queries) {
        int n=words.size();
        vector<int> pre(n+1,0);

        for (int i=0;i<n;i++) {
            bool ok= isVowel(words[i][0]) and isVowel(words[i].back());
            pre[i+1]=pre[i] + ok;
        }

        vector<int> ans;
        for (auto &q:queries) {
            int l=q[0],r=q[1];

            ans.push_back(pre[r+1]-pre[l]);
        }

        return ans;
    }
};
