class Solution{
public:
    int countDigits(int num){
    int ans = 0;
    int x = num;

    while (x > 0){
        int val = x % 10;
        if (num % val == 0) {
            ans++;
        }
        x = x / 10;
    }
    return ans;
}
};
