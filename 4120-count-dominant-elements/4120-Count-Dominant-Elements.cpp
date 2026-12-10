class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int co = 0;
        int n = nums.size();
        if(n == 1) {
            return 1;
        }
        if(nums[0] >= nums[1]) {
            co++;
        }
        if(nums[n-1] >= nums[n-2]) {
            co++;
        }
        for(int i = 1; i < n-1; i++) {
            if(2LL * nums[i] >= (long long)nums[i-1] + nums[i+1]) {
                co++;
            }
        }
        return co;
    }
};