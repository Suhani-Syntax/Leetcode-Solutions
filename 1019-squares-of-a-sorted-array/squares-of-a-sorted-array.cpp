class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);
        int s = 0;
        int e = n - 1;
        int p = n - 1;
        while(s <= e)
        {
            if(nums[s] * nums[s] > nums[e] * nums[e])
            {
                ans[p] = nums[s] * nums[s];
                s++;
                p--;
            }
            else
            {
                ans[p] = nums[e] * nums[e];
                e--;
                p--;
            }
        }
        return ans;
    }
};