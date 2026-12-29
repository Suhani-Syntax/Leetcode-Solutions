class Solution {
public:
    int maxCoins(vector<int>& piles) {
        sort(piles.begin() , piles.end());
        
        int n = piles.size();
        int rounds = n / 3;
        int coins = 0;
        int index = n - 2; 

        for (int i = 0; i < rounds; i++)
        {
            coins = coins + piles[index];
            index = index - 2; 
        }
        return coins;
    }
};
