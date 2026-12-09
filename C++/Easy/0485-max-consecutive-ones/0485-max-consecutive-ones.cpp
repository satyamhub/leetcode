class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        //Brute Approach

        // int n = nums.size();
        // int cnt = 0;
        // int temp = 0;
        // for (int i = 0; i < n; i++) {
        //     if (nums[i] == 1) {
        //         cnt++;
        //     }
        //     if (cnt > temp) {
        //         temp = cnt;
        //     }

        //     if (nums[i] == 0) {
        //         cnt = 0;
        //     }
        // }

        // return temp;


        //--Optimal Approach
        int n = nums.size();
        int cnt = 0;
        int maxi = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] == 1) {
                cnt++;
                maxi=max(maxi,cnt);

            }else{
                cnt=0;
            }
        }

        return maxi;
    }
};