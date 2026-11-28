class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int n=nums.size();
        int i=0;
        vector<int>ans(n);
        ans[i]=nums[i];
        for(int i=0;i<n-1;i++)
        {
            ans[i+1]=ans[i]+nums[i+1];
        }
        return ans;
    }
};