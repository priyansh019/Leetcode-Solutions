// class Solution {
// public:
//     int dominantIndices(vector<int>& nums) {
//         int n=nums.size();
//         int co=0;
//         for(int i=0; i<n; i++){
//             long long sum=accumulate(nums.begin()+i+1, nums.end(), 0LL);
//             if(1LL*(n-1-i)*nums[i]>sum){
//                 co++;
//             }
//         }
//         return co;
//     }
// };

class Solution {
public:
    int dominantIndices(vector<int>& nums) {
        int n = nums.size();
        int co = 0;

        for(int i = 0; i < n-1; i++) {
            long long sum = 0;

            for(int j = i+1; j < n; j++) {
                sum += nums[j];
            }

            int cnt = n-i-1;

            if(1.0 * nums[i] > (1.0 * sum / cnt)) {
                co++;
            }
        }

        return co;
    }
};