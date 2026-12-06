class Solution {
public:
    long long sumAndMultiply(int n) {
        long long x=0;
        int sum=0;

        while(n>0){
            int rem=n%10;
            if(rem!=0){
                sum+=rem;
                x=x*10+rem;
            }
            n/=10;
        }

        long long rev=0;

        while(x>0){
            rev=rev*10+x%10;
            x/=10;
        }

        return rev*sum;
    }
};