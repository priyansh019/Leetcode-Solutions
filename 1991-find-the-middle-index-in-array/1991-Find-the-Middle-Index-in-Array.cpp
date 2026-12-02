class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int n=nums.size();
        for(int i=0; i<n; i++){
            int lsum=0, rsum=0;
            for(int j=i+1; j<n; j++){
                rsum+=nums[j];
            }
            for(int j=i-1; j>=0; j--){
                lsum+=nums[j];
            }
            if(rsum==lsum){
                return i;
            }
        }
        return -1;
    }
};