class Solution {
   public:
    int maxProduct(vector<int>& nums) {
        // int maxi = INT_MIN;
        // int n = nums.size();
        // if (n == 1) return nums[0];
        // for (int i = 0; i < n; i++) {
        //     int multi = 1;
        //     for (int j = i; j < n; j++) {
        //         multi = multi * nums[j];
        //         maxi = max(maxi, multi);
        //     }
        // }

        // return maxi;

        int n = nums.size();
        int pref = 1;
        int suff = 1;
        int maxi = INT_MIN;
        for (int i = 0; i < n; i++) {
            if (pref == 0) {
                pref = 1;
            }
            if (suff == 0) {
                suff = 1;
            }
            pref = pref * nums[i];
            suff = suff * nums[n - i - 1];
            maxi = max(maxi, max(pref, suff));
        }

        return maxi;
    }
};
