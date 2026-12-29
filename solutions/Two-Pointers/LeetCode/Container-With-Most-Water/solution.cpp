class Solution {
public:
    int maxArea(vector<int>& height) {
        //brute force
        // int area = INT_MIN;
        // for(int i=0;i<height.size();i++) {
        //     for(int j=i+1;j<height.size();j++){
        //         int Newarea = (min(height[i], height[j]) * (j-i));
        //         if(Newarea>area){
        //             area = Newarea;
        //         }
        //     }
        // }

        //Optimal/Two-Pointer
        int left =0;
        int right =height.size()-1;
        int maxWater = 0;

        while(left<right) {
            int currentArea= (min(height[left], height[right]) * (right - left));
            maxWater= max(maxWater, currentArea);
            if(height[left]< height[right]){
            ++left;
            }
            else {
            --right;
            }

        } 

        return maxWater;
    }
};