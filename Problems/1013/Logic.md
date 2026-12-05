
# LeetCode 1013 — Partition Array Into Three Parts With Equal Sum

## 1. Problem

Given an integer array `arr`, determine whether it is possible to divide the array into three non-empty contiguous parts such that all three parts have equal sums.

We need to return `true` if such a partition exists, otherwise return `false`.

## 2. Approach: Prefix Sum

Let the total sum of the array be `S`.

Since we need three equal-sum partitions, each partition must have a sum of: $$target = \frac{S}{3}$$


Instead of explicitly creating three partitions, we use prefix sums to identify possible partition boundaries.

### Step 1: Calculate Total Sum

Calculate the sum of all elements in the array and store it in `sum`.

### Step 2: Find Possible First Partition Boundaries

Maintain a running prefix sum `sum2`.

Whenever:

```cpp
3 * sum2 == sum
```

the current index can be the ending index of the first partition.

Store these indices in the `first` vector.

### Step 3: Find Possible Second Partition Boundaries

Whenever:

```cpp
3 * sum2 == 2 * sum
```

the current index can be the ending index of the second partition.

Store these indices in the `second` vector.

### Step 4: Check Valid Boundaries

Choose an index `i` from `first` and an index `j` from `second`.

We need:

\[
i < j < n-1
\]

This guarantees that all three partitions are non-empty.

The partitions will be:

- First: `[0 ... i]`
- Second: `[i+1 ... j]`
- Third: `[j+1 ... n-1]`

If any valid pair exists, return `true`. Otherwise, return `false`.

## 3. C++ Code

```cpp
class Solution {
public:
    bool canThreePartsEqualSum(vector<int>& arr) {
        int n=arr.size();

        // Calculate total sum of the array
        long long sum=0;
        for (int i=0;i<n;i++) sum+=arr[i];

        vector<int> first,second;
        long long sum2=0;

        for (int i=0;i<n;i++) {
            // Maintain prefix sum
            sum2+=arr[i];

            // Possible ending indices of first partition
            if (3*sum2==sum) first.push_back(i);

            // Possible ending indices of second partition
            if (3*sum2==2*sum) second.push_back(i);
        }

        // Find two valid partition boundaries
        for (int i:first) {
            for (int j:second) {

                // Ensure all three partitions are non-empty
                if (i<j and j!=n-1) return true;
            }
        }

        return false;
    }
};
```

## 4. Dry Run

Consider:

```cpp
arr = {0, 2, -2, 2, -2, 2, -2}
```

Total sum:

\[
S=0
\]

Each partition must have sum `0`.

| Index | Element | Prefix Sum | First Condition | Second Condition |
|---|---:|---:|---|---|
| 0 | 0 | 0 | True | True |
| 1 | 2 | 2 | False | False |
| 2 | -2 | 0 | True | True |
| 3 | 2 | 2 | False | False |
| 4 | -2 | 0 | True | True |

We can choose:

```cpp
i = 0;
j = 2;
```

The resulting partitions are:

- `[0]` → Sum = 0
- `[2, -2]` → Sum = 0
- `[2, -2, 2, -2]` → Sum = 0

All three partitions have equal sums, so the answer is `true`.

## 5. Complexity Analysis

Let `n` be the size of the array.

- **Time Complexity: O(n²)**
  - Calculating total sum takes O(n).
  - Finding possible boundaries takes O(n).
  - Checking pairs of boundaries takes O(n²) in the worst case.

- **Space Complexity: O(n)**
  - The `first` and `second` vectors can each store O(n) indices.

## 6. Key Observations

1. The total sum must be divisible by 3 for an equal partition to exist.
2. Prefix sum equal to `S/3` identifies possible first partition boundaries.
3. Prefix sum equal to `2S/3` identifies possible second partition boundaries.
4. We must ensure `i < j < n-1` so that all three partitions are non-empty.
5. Negative numbers and zero are allowed, so we cannot assume prefix sums are increasing.

## 7. Optimization Opportunity

The two vectors and nested loops are not necessary.

We can greedily find the first two partitions:

1. Calculate `target = sum / 3`.
2. Traverse the array and find the first prefix with sum `target`.
3. Continue traversing and find the next prefix that adds another `target`.
4. Ensure at least one element remains for the third partition.

This reduces the complexity to:

- Time: O(n)
- Extra Space: O(1)

