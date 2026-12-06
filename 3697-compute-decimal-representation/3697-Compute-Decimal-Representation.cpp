class Solution {
public:
    vector<int> decimalRepresentation(int n) {
        vector<int> ans;
        int x=1;

        while(n>0){
            int rem=n%10;
            if(rem!=0){
                ans.push_back(rem*x);
            }
            n/=10;
            if(n>0){
                x*=10;
            }
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};