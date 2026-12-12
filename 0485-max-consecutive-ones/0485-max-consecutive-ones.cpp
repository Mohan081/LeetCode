class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int count=0;
        int best=0;
        for(int i=0;i<size(nums);i++){
            if(nums[i]==1){
                count++;
                best=max(best,count);
            }
            else if(nums[i]==0){
                count=0;
            }
        }
    return best;
    }
};