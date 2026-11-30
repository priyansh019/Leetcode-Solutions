class Solution {
public:
    int minAbsoluteDifference(vector<int>& nums) {
        int n=nums.size();
        vector<int> ans;
        for(int i=0; i<n; i++){
            if(nums[i]==1){
                for(int j=0; j<n; j++){
                    if(nums[j]==2){
                        ans.push_back(abs(i-j));
                    }
                }
            }
        }
        if(ans.size()==0){
            return -1;
        }
        sort(ans.begin(), ans.end());
        return ans[0];
    }
};