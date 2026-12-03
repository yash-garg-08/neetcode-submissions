class Solution {
   public:
    string chars(char digit) {
        if (digit == '2') return "abc";
        if (digit == '3') return "def";
        if (digit == '4') return "ghi";
        if (digit == '5') return "jkl";
        if (digit == '6') return "mno";
        if (digit == '7') return "pqrs";
        if (digit == '8') return "tuv";
        if (digit == '9') return "wxyz";
        return "";
    }

    void solve(int idx, string& temp, vector<string>& ans, vector<string> arrChar, int digitsLen) {

        if (temp.length() == digitsLen) {
            ans.push_back(temp);
            return;
        }

        for (int i = 0; i < arrChar[idx].length(); i++) {
            temp += arrChar[idx][i];

            solve(idx + 1, temp, ans, arrChar, digitsLen);

            temp.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {
        vector<string> ans;

        int n = digits.length();

        if (n == 0) return ans;

        vector<string> arrChar;

        for (int i = 0; i < n; i++) {
            arrChar.push_back(chars(digits[i]));
        }

        string temp = "";

        solve(0, temp, ans, arrChar, n);

        return ans;
    }
};
