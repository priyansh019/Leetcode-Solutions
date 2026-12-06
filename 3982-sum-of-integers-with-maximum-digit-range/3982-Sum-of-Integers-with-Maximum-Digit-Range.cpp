class Solution {
public:
    int maxDigitRange(vector<int>& nums) {
        int maxi=-1;
        int ans=0;
        for(int i=0; i<nums.size(); i++){
            int x=nums[i];
            int big=0;
            int small=9;
            while(x>0){
                int d=x%10;
                big=max(big,d);
                small=min(small,d);

                x/=10;
            }
            int range=big-small;
            if(range>maxi){
                maxi=range;
                ans=nums[i];
            }
            else if(range==maxi){
                ans+=nums[i];
            }
        }
        return ans;
    }
};