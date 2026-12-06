class Solution {
public:
    int minNumber(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans;

        for(int i=0; i<nums1.size(); i++){
            for(int j=0; j<nums2.size(); j++){
                if(nums1[i]==nums2[j]){
                    ans.push_back(nums1[i]);
                }

                int x=nums1[i]*10+nums2[j];
                int y=nums2[j]*10+nums1[i];

                ans.push_back(x);
                ans.push_back(y);
            }
        }

        sort(ans.begin(),ans.end());
        return ans[0];
    }
};