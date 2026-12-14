class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int pos=0;
        for(int i=0;i<size(nums);i++){
            if(nums[i]!=0){
                nums[pos]=nums[i];
                pos++;
            }
        }
        while(pos<size(nums)){
            nums[pos]=0;
            pos++;
        }

      
    }
};