class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long largest = abs(nums[0]);
        long long secondLargest = INT_MIN;
        for (int i = 1; i < nums.size(); i++) {
            long long num = abs(nums[i]);
            if (num >= largest) {
                secondLargest = largest;
                largest = num;
            } else {
                secondLargest = max(num, secondLargest);
            }
        }
        return largest * secondLargest * (long long)1e5;
    }
};