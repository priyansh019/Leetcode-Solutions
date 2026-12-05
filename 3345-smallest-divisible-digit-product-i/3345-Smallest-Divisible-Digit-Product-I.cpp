
class Solution {
public:
    int smallestNumber(int n, int t) {
        while(true){
            int x=n;
            int prdct=1;
            while(x>0){
                int d=x%10;
                prdct*=d;
                x/=10;
            }
            if(prdct%t==0){
                return n;
            }
            n++;
        }
    }
};
