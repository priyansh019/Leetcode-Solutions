class Solution {
public:
    int maxPoints(vector<vector<int>>& points) {
        int n=points.size();
        int ans=0;
        for(int i=0; i<n; i++){
            for(int j=i+1; j<n; j++){
                int co=2;
                long long x1=points[i][0];
                long long y1=points[i][1];
                long long x2=points[j][0];
                long long y2=points[j][1];
                for(int k=0; k<n; k++){
                    if(k==i || k==j){
                        continue;
                    }
                    long long x3=points[k][0];
                    long long y3=points[k][1];
                    if((y2-y1)*(x3-x1)==(y3-y1)*(x2-x1)){
                        co++;
                    }
                }
                ans=max(ans,co);
            }
        }
        if(n==1){
            return 1;
        }
        return ans;
    }
};