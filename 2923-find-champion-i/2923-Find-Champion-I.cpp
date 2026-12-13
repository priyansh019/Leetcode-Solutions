class Solution {
public:
    int findChampion(vector<vector<int>>& grid) {
        int n = grid.size();
        for(int i = 0; i < n; i++) {
            int co = 0;
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == 1) {
                    co++;
                }
            }

            if(co == n-1) {
                return i;
            }
        }

        return -1;
    }
};