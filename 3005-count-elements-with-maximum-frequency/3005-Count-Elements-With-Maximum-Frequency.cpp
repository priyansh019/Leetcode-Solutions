
class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        int arr[101]={0};
        int maxi=0, ans=0;

        for(int i=0;i<nums.size();i++){
            arr[nums[i]]++;
        }
        for(int i=1;i<=100;i++){
            maxi=max(maxi, arr[i]);
        }
        for(int i=1;i<=100;i++){
            if(arr[i]==maxi){
                ans+=arr[i];
            }
        }
        return ans;
    }
};
