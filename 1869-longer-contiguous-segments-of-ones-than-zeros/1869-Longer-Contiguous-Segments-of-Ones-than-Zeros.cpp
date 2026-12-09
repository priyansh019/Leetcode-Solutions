
class Solution {
public:
    bool checkZeroOnes(string s) {
        int one=0,zero=0;
        int maxi1=0,maxi0=0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='1'){
                one++;
                zero=0;
            }
            else{
                zero++;
                one=0;
            }
            maxi1=max(maxi1,one);
            maxi0=max(maxi0,zero);
        }
        return maxi1>maxi0;
    }
};
