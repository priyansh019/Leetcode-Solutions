class Solution {
public:
    vector<int> getFinalState(vector<int>& nums, int k, int multiplier) {
        while(k>0){
            int mini=nums[0];
            int idx=0;
            for(int i=0; i<nums.size(); i++){
                if(nums[i]<mini){
                    mini=nums[i];
                    idx=i;
                }
            }
            nums[idx]=nums[idx]*multiplier;
            k--;
        }
        return nums;
    }
};