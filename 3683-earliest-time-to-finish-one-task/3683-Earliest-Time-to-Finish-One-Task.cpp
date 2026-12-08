
class Solution {
public:
    int earliestTime(vector<vector<int>>& tasks) {
        int ans=200;
        for(int i=0;i<tasks.size();i++){
            int sum=tasks[i][0]+tasks[i][1];
            ans=min(ans, sum);
        }
        return ans;
    }
};
