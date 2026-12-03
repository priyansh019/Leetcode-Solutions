
class Solution {
public:
    int minimumMoves(string s) {
        int n=s.size();
        int co=0;
        for(int i=0; i<n; i++){
            if(s[i]=='X'){
                co++;
                i=i+2;
            }
        }
        return co;
    }
};
