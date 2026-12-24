class Solution {
public:
    vector<int> getFinalState(vector<int>& nums, int k, int multiplier) {
        int n = nums.size();

        while(k>=1)
        {
            int x = nums[0];   
            int minindex = 0;   

            for (int i = 1; i < n; i++)
            {
                if (nums[i] < x)
                {
                    x = nums[i];   
                    minindex = i;    
                }
            }
            nums[minindex] = x * multiplier;  
            k--;
        }
        return nums;
    }
};
