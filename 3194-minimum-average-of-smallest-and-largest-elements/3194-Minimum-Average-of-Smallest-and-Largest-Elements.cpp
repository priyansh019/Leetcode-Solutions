class Solution {
public:
    double minimumAverage(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        double ans = INT_MAX;
        for(int i = 0; i < n/2; i++) {
            double a = (nums[i] + nums[n-i-1]) / 2.0;
            ans = min(ans, a);
        }
        return ans;
    }
};