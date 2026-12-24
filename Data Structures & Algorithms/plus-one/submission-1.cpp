class Solution {
   public:
    vector<int> plusOne(vector<int>& digits) {
        int carry = 1;
        int i = 0;
        int n = digits.size();

        reverse(digits.begin(), digits.end());

        while (carry) {
            if (i < n) {
                if (digits[i] == 9) {
                    digits[i] = 0;

                } else {
                    digits[i] += 1;
                    carry = 0;
                }
            } else {
                digits.push_back(1);
                carry = 0;
            }
            i++;
        }
        reverse(digits.begin(), digits.end());
        return digits;
    }
};
