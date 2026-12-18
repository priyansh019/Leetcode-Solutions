class Solution {
public:
    int residuePrefixes(string s) {
        int count = 0;
        for(int i = 0; i < s.size(); i++) {
            int freq[26] = {0};
            int distinct = 0;
            for(int j = 0; j <= i; j++) {
                int index = s[j] - 'a';
                if(freq[index] == 0) {
                    distinct++;
                }
                freq[index]++;
            }
            if(distinct == (i + 1) % 3) {
                count++;
            }
        }
        return count;
    }
};
