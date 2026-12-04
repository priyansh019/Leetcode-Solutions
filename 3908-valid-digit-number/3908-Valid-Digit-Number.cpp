class Solution {
public:
    bool validDigit(int n, int x) {
        if(n==0){
            return false;
        }
        vector<int> arr;
        while(n>0){
            arr.push_back(n%10);
            n/=10;
        }
        if(arr[arr.size()-1]==x){
            return false;
        }
        for(int i=0; i<arr.size(); i++){
            if(arr[i]==x){
                return true;
            }
        }
        return false;
    }
};