class Solution {
public:
    int maxPower(string s) {
        int co=1;
        int maxi=1;
        for(int i=0; i<s.size()-1; i++){
            if(s[i]==s[i+1]){
                co++;
                maxi=max(maxi, co);
            }
            else{
                co=1;
            }
        }
        return maxi;
    }
};