class Solution {
public:
    int maximumStrongPairXor(vector<int>& nums) {
        int n=nums.size();
        int maxi=0;
        for(int i=0; i<n; i++){
            int x=nums[i];
            for(int j=0; j<n; j++){
                int y=nums[j];
                if(abs(x-y)<=min(x,y)){
                    int temp= x^y;
                    maxi=max(maxi, temp);
                }
            }
        }
        return maxi;
    }
};