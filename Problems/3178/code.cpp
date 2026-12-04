class Solution {
public:
    int numberOfChild(int n, int k) {
        // The ball completes one full cycle after 2*(n-1) seconds
        // Reduce k to avoid unnecessary full cycles
        k%=(2*(n-1));

        // First half: ball moves from left to right
        if (k<=n-1) return k;

        // Second half: ball moves from right to left
        return 2*(n-1)-k;
    }
};
