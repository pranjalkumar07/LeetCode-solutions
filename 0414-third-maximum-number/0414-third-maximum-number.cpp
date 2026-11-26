class Solution {
public:
    int thirdMax(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(), nums.end());
        int i=n-1;
        int cnt=1;
        while(i>0 && cnt<3) {
            if(nums[i]!=nums[i-1]) {
                cnt++;
            }
        i--;
    }
    if(cnt==3) {
        return nums[i];
    }
    return nums[n-1];
    }
};