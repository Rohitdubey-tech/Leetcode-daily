class Solution {
    #define ll long long
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        ll n = nums.size();

        vector<ll> pre(n+1), prec(n+1), dp(n+1, 1e18);
        for(int i=0; i<n; i++) {
            pre[i+1] = pre[i] + nums[i];
            prec[i+1] = prec[i] + cost[i];
        }

        dp[0] = 0;
        // EXPLANATION : SCROLL DOWN (AT THE BOTTOM);
        for(int i=1; i<=n; i++) {
            for(int j=0; j<i; j++) {
                dp[i] = min(dp[i], dp[j] + pre[i] * (prec[i] - prec[j]) + k * (prec[n] - prec[j]));
            }
        }

        return dp[n];
    }
};

        // dp[i] = min cost to split the first i elements;
        // suppose current subarray is [j+1, ...,i];
        // dp[i] = (0 <= j < i)min(prev cost + current subarray cost)
        // dp[i] = (0 <= j < i) min(dp[j] + (pre[i] + k*COUNT) * (prec[i] - prec[j]));
        // But here, we don't have COUNT, for that we have to add another state to DP, but also we can eliminate that state from DP by doing some MATH..
        // see, When we add the current subarray, we can distribute the k contribution across all previous subarrays and the current one.
        // Now, Instead of handling K * COUNT separately, distribute K across all subarrays.
        // suppose the array has 3 subarray and their costs are W1, W2 and W3..
        // total contri is K * (1*W1 + 2*W2 + 3*W3);
        // basically, K * ((W1 + W2 + W3) + (W2 + W3) + (W3));
        // So each subarray starting at j contributes K * (prec[n] - prec[j]);
        // so for subarray we can write K * (prec[n] - prec[j]);
        // So final formula is :
        // dp[i] = (0 <= j < i) min(dp[j] + pre[i] * (prec[i] - prec[j]) + K * (prec[n] - prec[j]))
        // That's IT.... EASY, RIGHT..?😂😁