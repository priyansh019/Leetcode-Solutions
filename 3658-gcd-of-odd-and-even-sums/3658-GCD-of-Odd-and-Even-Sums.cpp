class Solution {
public:
    int GCD(int x, int y){
        while(y!=0){
            int rem=x%y;
            x=y;
            y=rem;
        }
        return x;
    }
    int gcdOfOddEvenSums(int n) {
        int sumOdd=0, sumEven=0;
        for(int i=1;i<=2*n;i++){
            if(i%2==0){
                sumEven+=i;
            }
            else{
                sumOdd+=i;
            }
        }
        return GCD(sumOdd, sumEven);
    }
};