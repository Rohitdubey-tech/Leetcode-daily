class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        int n = nums.size();
        int right = n - 1;
        int rightSum = 0;
        int leftSum = 0;
        int ans = INT_MAX;

        while(right >= 0 && rightSum + nums[right] <= x) {
            rightSum += nums[right];
            right--;
        }

        if(rightSum == x) {
            ans = n - 1 - right;
        }

        for(int left = 0; left < n; left++) {
            leftSum += nums[left];

            while(right < n - 1 && leftSum + rightSum > x) {
                rightSum -= nums[++right];
            }

            if(left <= right && leftSum + rightSum == x) {
                ans = min(ans, left + 1 + n - 1 - right);
            }
        }

        return ans == INT_MAX ? -1 : ans;
    }
};