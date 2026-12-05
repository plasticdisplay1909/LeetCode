class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();

        // Stores each element and its corresponding index
        unordered_map<int,int> mp;

        // Reserve space to avoid repeated rehashing
        mp.reserve(n);

        for (int i=0;i<n;i++) {
            // Find the complement required to reach the target
            int required=target-nums[i];

            // Check if the required complement already exists
            auto it=mp.find(required);

            // If found, return the indices of both elements
            if (it != mp.end())
                return {it->second,i};

            // Store the current element and its index
            mp.emplace(nums[i],i);
        }

        // No valid pair found
        return {};
    }
};
