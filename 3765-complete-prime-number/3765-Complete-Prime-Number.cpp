
class Solution {
public:
    bool isPrime(int n){
        if(n<2){
            return false;
        }
        for(int i=2;i*i<=n;i++){
            if(n%i==0){
                return false;
            }
        }
        return true;
    }
    bool completePrime(int num) {
        string s=to_string(num);
        int n=s.size();
        for(int i=1;i<=n;i++){
            int x=stoi(s.substr(0,i));

            if(isPrime(x)==false){
                return false;
            }
        }
        for(int i=1;i<=n;i++){
            int x=stoi(s.substr(n-i,i));

            if(!isPrime(x)){
                return false;
            }
        }
        return true;
    }
};
