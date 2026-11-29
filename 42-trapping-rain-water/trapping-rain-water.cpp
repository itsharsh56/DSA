class Solution {
public:
    int trap(vector<int>& height) {
        // Method 1 : using prev greater element or prefix and suffix max
        // element
        int n = height.size();
        // int curr[n];
        // curr[0] = -1;
        // int max = height[0];

        // // prev greatest element

        // for (int i = 1; i < n; i++) {
        //     curr[i] = max;
        //     if (max < height[i]) {
        //         max = height[i];
        //     }
        // }

        // curr[n - 1] = -1;
        // max = height[n - 1];
        // for (int i = n - 2; i >= 0; i--) {
        //     if (max < curr[i]) {
        //         curr[i] = max;
        //     }
        //     if (max < height[i]) {
        //         max = height[i];
        //     }
        // }

        // //fill water
        // int water = 0;
        // for(int i = 1; i< n - 1;i++)
        // {
        //     if(height[i] < curr[i])
        //     {
        //         water += (curr[i] - height[i]);
        //     }
        // }

        // return water;

        // Method 2 : using 2 pointer

        int leftmax = 0, rightmax = 0, totalwater = 0;
        int leftele = 0, rightele = n - 1;

        while (leftele < rightele) {
            if (height[leftele] < height[rightele]) {
                if (height[leftele] >= leftmax) {
                    leftmax = height[leftele];
                } else {
                    totalwater += leftmax - height[leftele];
                }
                leftele++;
            } else {
                if (height[rightele] >= rightmax) {
                    rightmax = height[rightele];
                } else {
                    totalwater += rightmax - height[rightele];
                }
                rightele--;
            }
        }

        return totalwater;
    }
};