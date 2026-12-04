# LeetCode 724 — Find Pivot Index

## Problem

Given an integer array `nums`, find the **pivot index**.

An index `i` is a pivot index if the sum of all elements strictly to its left is equal to the sum of all elements strictly to its right.

- If multiple pivot indices exist, return the leftmost one.
- If no pivot index exists, return `-1`.
- The pivot element itself is excluded from both sums.

## Approach: Prefix Sum + Suffix Sum

We maintain two variables:

- `suff`: the sum of elements to the right of the current index.
- `pre`: the sum of elements to the left of the current index.

### Step 1: Calculate the total sum

Initially, calculate the sum of the entire array and store it in `suff`.

At this point, `suff` contains the total sum, not just the suffix sum for a particular index.

### Step 2: Iterate through the array

For each index `i`:

1. Subtract `nums[i]` from `suff`. Now `suff` represents the sum of all elements strictly to the right of `i`.
2. Compare `pre` and `suff`.
   - If `pre == suff`, index `i` is a pivot index. Return `i`.
3. Add `nums[i]` to `pre`. This prepares the prefix sum for the next index.

The order matters: subtract the current element before checking, and add it to the prefix only after checking. This ensures the pivot element is excluded from both sums.

## C++ Code

```cpp
class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int suff=0;
        int n=nums.size();

        // Calculate the total sum of the array
        for (int i=0;i<n;i++) suff+=nums[i];

        int pre=0;

        for (int i=0;i<n;i++) {
            // Remove the current element from suffix sum
            // so that suff represents the sum to the right of i
            suff-=nums[i];

            // Check if the left sum equals the right sum
            if (pre==suff) return i;

            // Include the current element in the prefix sum
            // for the next iteration
            pre+=nums[i];
        }

        // No pivot index found
        return -1;
    }
};
```

## Dry Run

Consider:

```text
nums = [1, 7, 3, 6, 5, 6]
```

The total sum is `28`.

| Index `i` | `nums[i]` | `pre` (left sum) | `suff` after subtraction (right sum) | Equal? |
|---:|---:|---:|---:|:---:|
| 0 | 1 | 0 | 27 | No |
| 1 | 7 | 1 | 20 | No |
| 2 | 3 | 8 | 17 | No |
| 3 | 6 | 11 | 11 | Yes |

At index `3`:

- Left sum = `1 + 7 + 3 = 11`
- Right sum = `5 + 6 = 11`

Therefore, the answer is **3**.

## Complexity Analysis

- **Time Complexity: `O(n)`**
  - One traversal calculates the total sum.
  - A second traversal checks every possible pivot index.
- **Space Complexity: `O(1)`**
  - Only the variables `suff`, `pre`, and `n` are used.
  - No additional array or data structure is required.
