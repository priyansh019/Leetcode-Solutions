class Solution {
public:
    bool check(vector<int>& nums) {
        int n=nums.size();
        int co=0;
        for(int i=0; i<n; i++){
            if(nums[i]>nums[(i+1)%n]){
                co++;
            }
        }
        if(co>1){
            return false;
        }
        return true;
    }
};