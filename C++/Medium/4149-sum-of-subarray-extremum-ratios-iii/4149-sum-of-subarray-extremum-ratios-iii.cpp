class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        
        int n = nums.size();

        long long ans = 0;
        long long cnt=1;

        for(int i=1; i<n; i++){
            if(nums[i]==nums[i-1]){
                cnt++;
            }else{
                ans+=cnt*(cnt+1)/2;
                cnt=1;
            }
        }
        ans+=cnt*(cnt+1)/2;

        
        return ans;
    }
};