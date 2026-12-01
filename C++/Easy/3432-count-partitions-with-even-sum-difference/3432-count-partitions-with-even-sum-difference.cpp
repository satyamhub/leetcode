class Solution {
public:
    int countPartitions(vector<int>& nums) {
        int n = nums.size();

        int Tsum = accumulate(nums.begin(), nums.end(), 0);

        int ans=0;

        int Psum=0;

        for(int i = 0; i < n-1; i++){
            Psum += nums[i];

            int sumLeft = Psum;

            int sumRight = Tsum - Psum;

            int diff = abs(sumLeft - sumRight);

            if(diff % 2 ==0) ans++;
        }

        return ans;
    }
};