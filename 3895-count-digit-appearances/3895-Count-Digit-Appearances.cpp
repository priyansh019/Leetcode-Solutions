class Solution {
public:
    int countDigitOccurrences(vector<int>& nums, int digit) {
        int co=0;
        for(int i=0; i<nums.size(); i++){
            while(nums[i]>0){
                if(nums[i]%10==digit){
                    co++;
                }
                nums[i]/=10;
            }
        }
        return co;
    }
};