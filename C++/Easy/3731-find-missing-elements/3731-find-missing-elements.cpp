class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        vector<int>freq(101, -1);

        int small=INT_MAX;
        int large=INT_MIN;

        for(int i=0; i<nums.size(); i++){
            small=min(small, nums[i]);
            large=max(large, nums[i]);

            freq[nums[i]]=1;
        }

        vector<int>ans;

        for(int i=small; i<=large; i++){
            if(freq[i]==-1) ans.push_back(i);
        }

        return ans;
    }
};