class Solution {
public:
    bool isPowerOfTwo(int n) {
        long long result = 1;
        while (result < n) {
            result *= 2;
        }
        return result == n;
    }
};
