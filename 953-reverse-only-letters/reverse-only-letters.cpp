class Solution {
public:
    string reverseOnlyLetters(string s) {

        int l = 0;
        int r = s.length() - 1;

        while(l < r) {

            if(!isalpha(s[l])){
                l++;
                continue;
            }
            if(!isalpha(s[r])){
                r--;
                continue;
            }
            else{
                char x  = s[l];
                s[l] = s[r];
                s[r] = x;

                l++;
                r--;
            }
        }
        return s;
    }
};