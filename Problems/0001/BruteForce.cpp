class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();

        // Check every possible pair
        for (int i=0;i<n;i++) {
            for (int j=i+1;j<n;j++) {

                // Check if the current pair gives the target
                if (nums[i]+nums[j]==target)
                    return {i,j};
            }
        }

        // No valid pair found
        return {};
    }
};
