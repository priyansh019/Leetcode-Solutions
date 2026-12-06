class Solution {
public:
    int missingMultiple(vector<int>& nums, int k) {
        int m=1;
        while(true){
            bool avl=false;
            for(int i=0; i<nums.size(); i++){
                if(k*m == nums[i]){
                    avl=true;
                }
            }
            if(avl==false){
                return k*m;
            }
            m++;
        }
    }
};