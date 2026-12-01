class Solution {
public:
    int percentageLetter(string s, char letter) {
        int n=s.size();
        int co=0;
        for(int i=0; i<n; i++){
            if(s[i]==letter){
                co++;
            }
        }
        return (co*100)/n;
    }
};