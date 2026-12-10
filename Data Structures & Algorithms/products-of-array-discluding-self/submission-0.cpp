class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int pro=1,zcnt=0;
        for(int n : nums){
            if(n!=0){
                pro*=n;
            }
            else{
                zcnt++;
            }
        }
        if(zcnt>1) return vector<int> (nums.size(),0);
        for(int i=0;i<nums.size();i++){
            if(zcnt>0){
                nums[i]=(nums[i]==0)? pro : 0;
            }
            else{
                nums[i]=pro/nums[i];
            }
        }
        return nums;
    }
};
