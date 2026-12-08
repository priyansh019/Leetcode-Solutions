class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        int co=0;
        for(int i=0; i<nums.size(); i++){
            if(nums[i]%3!=0){
                co++;
            }
        }
        return co;
    }
};