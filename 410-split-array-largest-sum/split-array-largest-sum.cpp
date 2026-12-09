class Solution {
public:
    bool canSplit(vector<int>& nums, int k, long long maxSum){
        long long currSum = 0;
        int subarrays = 1;
        for(int num : nums){
            if(currSum + num > maxSum){
                subarrays++;
                currSum = 0;
            }
            currSum += num;
        }
        return subarrays <= k;
    }
    int splitArray(vector<int>& nums, int k) {
        long long low = *max_element(nums.begin(), nums.end());
        long long high = accumulate(nums.begin(), nums.end(), 0);
        while(low <= high){
            int mid = low + (high-low)/2;
            if(canSplit(nums,k, mid)){
                high = mid-1;
            }
            else{
                low = mid +1;
            }
        }
        return low;
    }
};