class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        int n=nums.size();
        vector<long long> pre(n+1,0);
        for (int i=0;i<n;i++) pre[i+1]=pre[i]+nums[i];

        vector<long long> suff(n+1,0);
        for (int i=n-1;i>=0;i--) suff[i]=suff[i+1]+nums[i];

        int count=0;
        for (int i=1;i<=n-1;i++) count+=(pre[i]>=suff[i]);

        return count;
    }
};
