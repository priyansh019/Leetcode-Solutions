class Solution {
public:
    int maxDistinct(string s) {
        int ans = 0;
        int freq[26] = {0};
        for(char c : s) {    // for range store character from s into char c each time
            if(freq[c-'a'] == 0) {
                ans++;
                freq[c-'a']++;
            }
        }
        
        return ans;
    }
};