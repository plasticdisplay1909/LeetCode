class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int suff=0;
        int n=nums.size();

        // Calculate the total sum of the array
        for (int i=0;i<n;i++) suff+=nums[i];

        int pre=0;

        for (int i=0;i<n;i++) {
            // Remove the current element from suffix so it represents the sum to the right of i
            suff-=nums[i];

            // Condition of the question
            if (pre==suff) return i;

            // Add the current element to the prefix sum for the next iteration
            pre+=nums[i];
        }

        // No pivot index found
        return -1;
    }
};
