class Solution {
public:
    int findGCD(vector<int>& nums) {
        int smallest = nums[0];
        int biggest = nums[0];
        int gcd;
      
        for (int i = 0; i < size(nums); i++) {
            if (nums[i] > biggest)
                biggest = nums[i];
            if (nums[i] < smallest)
                smallest = nums[i];
        }
        for (int i = 1; i <= min(smallest, biggest); i++) {
            if (smallest % i == 0 && biggest % i == 0) {
                gcd = i;
            }
        }
        return gcd;
    }
};