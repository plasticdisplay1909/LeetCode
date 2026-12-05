class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();

        // Store elements along with their original indices
        vector<pair<int,int>> v;

        for (int i=0;i<n;i++) {
            v.push_back({nums[i],i});
        }

        // Sort based on element values
        sort(v.begin(),v.end());

        // Initialize two pointers
        int l=0,r=n-1;

        while (l<r) {
            int sum=v[l].first+v[r].first;

            // Found the required pair
            if (sum==target)
                return {v[l].second,v[r].second};

            // Increase sum by moving left pointer
            else if (sum<target)
                l++;

            // Decrease sum by moving right pointer
            else
                r--;
        }

        // No valid pair found
        return {};
    }
};
