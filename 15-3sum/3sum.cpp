class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        set<vector<int>> st;
        sort(nums.begin(), nums.end());
        for(int i = 0; i < nums.size(); i++)
        {
            int s = i + 1;
            int e = nums.size() - 1;
            while(s < e)
            {
                int sum = nums[i] + nums[s] + nums[e];
                if(sum > 0)
                {
                    e--;
                }
                else if(sum < 0)
                {
                    s++;
                }
                else
                {
                    st.insert({nums[i], nums[s], nums[e]});
                    s++;
                    e--;
                }
            }
        }
       vector<vector<int>> ans;
       for (auto it : st)
       {
         ans.push_back(it);
       }
       return ans;
    }
};
