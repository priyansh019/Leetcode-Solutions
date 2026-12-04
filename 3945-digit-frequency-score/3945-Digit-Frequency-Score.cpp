class Solution {
public:
    int digitFrequencyScore(int n) {
        vector<int> arr(10,0);
        while(n>0){
            int x=n%10;
            arr[x]++;
            n/=10;
        }
        int ans=0;
        for(int i=0; i<10; i++){
            ans += i*arr[i];
        }
        return ans;
    }
};