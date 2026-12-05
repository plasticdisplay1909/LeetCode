class Solution {
public:
    bool canThreePartsEqualSum(vector<int>& arr) {
        int n=arr.size();

        // Calculate the total sum of the array
        long long sum=0;
        for (int i=0;i<n;i++) sum+=arr[i];

        vector<int> first,second;
        long long sum2=0;

        for (int i=0;i<n;i++) {
            // Maintain prefix sum
            sum2+=arr[i];

            // Store indices where prefix sum = total sum / 3
            // These can be ending indices of the first partition
            if (3*sum2==sum) first.push_back(i);

            // Store indices where prefix sum = 2 * total sum / 3
            // These can be ending indices of the second partition
            if (3*sum2==2*sum) second.push_back(i);
        }

        // Check whether we can select two valid partition boundaries
        for (int i:first) {
            for (int j:second) {

                // i < j ensures correct ordering
                // j != n-1 ensures the third partition is non-empty
                if (i<j and j!=n-1) return true;
            }
        }

        return false;
    }
};
