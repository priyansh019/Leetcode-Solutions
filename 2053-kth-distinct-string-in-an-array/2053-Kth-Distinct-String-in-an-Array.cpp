class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n=arr.size();
        for(int i=0; i<n; i++){
            int co=0;
            for(int j=0; j<n; j++){
                if(arr[i]==arr[j]){
                    co++;
                }
            }
            if(co==1){
                k--;
                if(k==0){
                    return arr[i];
                }
            }
        }
        return "";
    }
};