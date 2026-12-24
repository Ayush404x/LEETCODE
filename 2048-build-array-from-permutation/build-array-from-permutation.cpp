class Solution {
public:
    vector<int> buildArray(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans(n);

        for(int i =0 ; i < n; i++)
        {
            int index = nums[i];
            ans[i] = nums[index];
        }
        return ans;
    }
};