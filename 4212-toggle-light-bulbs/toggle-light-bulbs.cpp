class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        for (int b = 1; b <= 100; b++)
        {
            int count = 0;
            for (int i = 0; i < bulbs.size(); i++)
            {
                if (bulbs[i] == b)
                {
                    count++;
                }
            }
            if (count % 2 == 1)
            {
                ans.push_back(b);
            }
        }
        return ans;
    }
};

