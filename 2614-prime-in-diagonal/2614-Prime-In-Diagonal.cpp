
class Solution {
public:
    bool prime(int num) {
        if(num<2){
            return false;
        }
        for(int i=2; i*i<=num; i++){
            if(num%i==0){
                return false;
            }
        }
        return true;
    }

    int diagonalPrime(vector<vector<int>>& nums) {
        int n=nums.size();
        int ans=0;
        for(int i=0; i<n; i++){
            int x=nums[i][i];
            int y=nums[i][n-1-i];
            if(prime(x) && x>ans){
                ans=x;
            }
            if(prime(y) && y>ans){
                ans=y;
            }
        }
        return ans;
    }
};
