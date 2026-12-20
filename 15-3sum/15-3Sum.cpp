class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> ans;

        sort(nums.begin(), nums.end());

        for(int i = 0; i < n; i++) {
            for(int j = i + 1; j < n; j++) {
                for(int k = j + 1; k < n; k++) {

                    if(nums[i] + nums[j] + nums[k] == 0) {
                        if(ans.empty() || 
                           find(ans.begin(), ans.end(),
                           vector<int>{nums[i], nums[j], nums[k]}) == ans.end()) {

                            ans.push_back({nums[i], nums[j], nums[k]});
                        }
                    }
                }
            }
        }

        return ans;
    }
};