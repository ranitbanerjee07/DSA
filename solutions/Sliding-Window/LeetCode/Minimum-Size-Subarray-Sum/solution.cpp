class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int l=0;
        int sum=0;
        int minL=INT_MAX;

        for(int r=0;r<nums.size();r++){
            sum+=nums[r];

            while(sum>=target) {
                int Len=r-l+1;
                minL=min(minL, Len);
                sum-=nums[l];
                l++;
            }
        }

        if(minL==INT_MAX)
            return 0;
        return minL;
    }
};