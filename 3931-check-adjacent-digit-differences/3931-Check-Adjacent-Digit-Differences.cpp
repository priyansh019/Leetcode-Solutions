class Solution {
public:
    bool isAdjacentDiffAtMostTwo(string s) {
        int n=s.size();
        vector<int> ans(n);
        for(int i=0; i<n; i++){
            ans[i]=s[i]-'0';
        }
        for(int i=0; i<n-1; i++){
            if(abs(ans[i]-ans[i+1])>2){
                return false;
            }
        }
        return true;
    }
};