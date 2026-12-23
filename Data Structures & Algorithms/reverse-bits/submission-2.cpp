class Solution {
   public:
    uint32_t reverseBits(uint32_t n) {
        uint32_t result = 0;
        int count = 32;
        while (count) {
            result = result << 1;
            result = result | (n & 1);
            n = n >> 1;
            count--;
        }

        return result;
    }
};
