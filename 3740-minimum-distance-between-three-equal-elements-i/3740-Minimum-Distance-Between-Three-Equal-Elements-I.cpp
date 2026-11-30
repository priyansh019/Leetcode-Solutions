class Solution {
public:
    int minimumDistance(vector<int>& nums) {
        int n = nums.size();
        int d = 0;
        for(int i = 0; i < n; i++) {
            for(int j = i+1; j < n; j++) {
                for(int k = j+1; k < n; k++) {
                    if(nums[i] == nums[j] && nums[j] == nums[k]) {
                        int x = abs(i-j) + abs(j-k) + abs(k-i);
                        if(d==0 or x<d) {
                            d = x;
                        }
                    }
                }
            }
        }
        if(n<3 or d==0) {
            return -1;
        }
        return d;
    }
};