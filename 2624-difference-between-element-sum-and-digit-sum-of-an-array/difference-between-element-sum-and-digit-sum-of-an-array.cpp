class Solution {
public:
    int differenceOfSum(vector<int>& nums)
    {
        int x = 0;
        int y = 0;
        for (int i = 0; i < nums.size(); i++)
        {
            x = x + nums[i];
            int val = nums[i];
            while (val > 0)
            {
                y = y + val % 10;
                val = val / 10;
            }
        }
        return abs(x - y);
    }
};
