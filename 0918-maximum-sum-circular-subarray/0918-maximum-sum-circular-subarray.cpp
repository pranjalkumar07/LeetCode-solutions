class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int totalSum = 0;

        int currMax = 0;
        int maxSum = INT_MIN;

        int currMin = 0;
        int minSum = INT_MAX;

        for (int num : nums) {
            // Maximum Subarray
            currMax = max(num, currMax + num);
            maxSum = max(maxSum, currMax);

            // Minimum Subarray
            currMin = min(num, currMin + num);
            minSum = min(minSum, currMin);

            totalSum += num;
        }
        if (maxSum < 0) {
            return maxSum;
        }

        int circularSum = totalSum - minSum;
        return max(maxSum, circularSum);
    }
};
