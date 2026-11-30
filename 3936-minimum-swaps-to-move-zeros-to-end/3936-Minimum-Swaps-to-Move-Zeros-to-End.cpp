class Solution {
public:
    int minimumSwaps(vector<int>& nums) {
        int n=nums.size();
        int z=0;
        int co=0;
        for(int i=0; i<n; i++){
            if(nums[i]==0){
                z++;
            }
        }
        for(int i=0; i<n-z; i++){
            if(nums[i]==0){
                co++;
            }
        }
        return co;
    }
};