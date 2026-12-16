class Solution {
public:
    int duplicateNumbersXOR(vector<int>& nums) {
        int n=nums.size();
        int freq[51] = {0};
        int ans = 0;
        
        for(int i=0; i<n; i++){
            freq[nums[i]]++;
        }

        for(int i=1; i<51; i++){
            if(freq[i]==2){
                ans=ans^i;
            }
        }
        return ans;
    }
};