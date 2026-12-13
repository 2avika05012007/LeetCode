class Solution {
public:
    char shift(char c, int x) {
        return static_cast<char>(c + x);
    }

    string replaceDigits(string s) {
        for (int i = 1; i < static_cast<int>(s.size()); i += 2) {
            int x = s[i] - '0';
            s[i] = shift(s[i - 1], x);
        }
        return s;
    }
};