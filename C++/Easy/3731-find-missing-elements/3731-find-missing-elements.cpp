class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        vector<int>ans(101, -1);

        int small=INT_MAX;
        int large=INT_MIN;

        for(int i=0; i<nums.size(); i++){
            small=min(small, nums[i]);
            large=max(large, nums[i]);

            ans[nums[i]]=1;
        }

        vector<int>ans2;

        for(int i=small; i<=large; i++){
            if(ans[i]==-1) ans2.push_back(i);
        }

        return ans2;
    }
};