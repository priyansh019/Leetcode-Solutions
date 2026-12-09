
class Solution {
public:
    int maxFreqSum(string s) {
        int arr[26]={0};
        int maxi1=0,maxi2=0;
        for(int i=0; i<s.size(); i++){
            arr[s[i]-'a']++;
        }
        for(int i=0; i<26; i++){
            if(i==0 || i==4 || i==8 || i==14 || i==20){
                maxi1=max(maxi1,arr[i]);
            }
            else{
                maxi2=max(maxi2,arr[i]);
            }
        }
        return maxi1+maxi2;
    }
};
