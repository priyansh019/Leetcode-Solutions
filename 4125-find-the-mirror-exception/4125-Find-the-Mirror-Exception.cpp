class Solution {
public:
    int revNum(int x){
        int num=0;
        while(x>0){
            num=num*10+x%10;
            x/=10;
        }
        return num;
    }
    int findMirrorException(vector<int>& nums) {
        for(int i=0; i<nums.size(); i++){
            int rev= revNum(nums[i]);
            bool present=false;
            for(int j=0; j<nums.size(); j++){
                if(nums[j]==rev){
                    present=true;
                    break;
                }
            }
            if(!present){
                return nums[i];
            }
        }
        return -1;
    }
};