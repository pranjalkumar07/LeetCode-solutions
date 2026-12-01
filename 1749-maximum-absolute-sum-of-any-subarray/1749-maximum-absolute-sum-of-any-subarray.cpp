class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int max_end=0, max_sum=INT_MIN;
        int min_end=0, min_sum=INT_MAX;
        for(int x:nums){
            max_end=max(max_end+x,x);
            max_sum=max(max_sum,max_end);

            min_end=min(min_end+x,x);
            min_sum=min(min_sum,min_end);

        }
        return max(abs(max_sum),abs(min_sum));
    }
};