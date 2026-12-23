class Solution {
public:
    bool threeConsecutiveOdds(vector<int>& arr){
        int odd_cnt = 0;
        for (int i = 0 ; i < arr.size() ; i++) 
        {
            if(arr[i] % 2 != 0)
            {
                odd_cnt++;
                if(odd_cnt == 3)
                {
                    return true;
                }
            }
            else
            {
                odd_cnt = 0;
            }
        }
        return false;
    }
};
