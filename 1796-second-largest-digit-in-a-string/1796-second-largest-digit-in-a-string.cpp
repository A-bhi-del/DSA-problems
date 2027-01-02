class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();

        vector<int> digits;

        for (char ch : s) {
            if (ch >= '0' && ch <= '9') {
                digits.push_back(ch - '0');
            }
        }

        sort(digits.begin(), digits.end());

        for (int i = digits.size() - 1; i > 0; i--) {
            if (digits[i] != digits[i - 1]) {
                return digits[i - 1];
            }
        }

        return -1;
    }
};