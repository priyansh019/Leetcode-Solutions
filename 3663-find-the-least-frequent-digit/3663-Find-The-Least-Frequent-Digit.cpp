class Solution {
public:
    int getLeastFrequentDigit(int n) {
        int freq[10]={0};
        while(n>0){
            int d=n%10;
            freq[d]++;
            n/=10;
        }
        int mini=INT_MAX;
        int ans=0;
        for(int i=0;i<10;i++){
            if(freq[i]>0 && freq[i]<mini){
                mini=freq[i];
                ans=i;
            }
        }

        return ans;
    }
};