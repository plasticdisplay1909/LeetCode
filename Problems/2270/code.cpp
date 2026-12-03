class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        long long sum=0;        // Total sum of the array
        int n=nums.size();

        for (int i=0;i<n;i++) sum+=nums[i];
        int count=0;        // Output variable
        
        long long left=0;        // Prefix sum
        for (int i=0;i<n-1;i++) {
            left+=nums[i];
            sum-=nums[i];

            count+=(left>=sum);            // Condition to be satisfied
        }

        return count;
    }
};
