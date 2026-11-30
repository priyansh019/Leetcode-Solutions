class Solution {
public:
    int minMoves(vector<int>& nums) {
        int co=0;
        int n=nums.size();
        sort(nums.begin(), nums.end());
        for(int i=0; i<n-1; i++){
            int diff=nums[n-1]-nums[i];
            co+=diff;
        }
        return co;
    }
};