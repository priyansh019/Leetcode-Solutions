class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        bool arr[26] = {false};

        // Mark allowed characters
        for(int i = 0; i < allowed.size(); i++) {
            arr[allowed[i] - 'a'] = true;
        }

        int count = 0;

        for(int i = 0; i < words.size(); i++) {
            bool flag = true;

            for(int j = 0; j < words[i].size(); j++) {
                if(arr[words[i][j] - 'a'] == false) {
                    flag = false;
                    break;
                }
            }

            if(flag) {
                count++;
            }
        }

        return count;
    }
};
