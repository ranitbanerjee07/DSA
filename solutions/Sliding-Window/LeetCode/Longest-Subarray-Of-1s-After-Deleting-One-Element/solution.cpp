class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int l=0;
        int maxL=0;
        int zeroCount=0;

        for(int r=0;r<nums.size();r++){
            if(nums[r] == 0) {
                zeroCount++;
            }
        
            while(zeroCount >1){
                if(nums[l]==0) {
                    zeroCount--;
                }
                l++;
            }
            int  len=r-l+1;
            maxL=max(maxL, len);
        }
        return maxL-1;
    }
};