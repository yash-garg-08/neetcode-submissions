class Solution {
   public:
    vector<int> partitionLabels(string s) {
        map<char, pair<int, int>> mp;

        int n = s.length();

        for (int i = 0; i < n; i++) {
            if (mp.find(s[i]) == mp.end()) {
                mp[s[i]] = {i, i};
            } else {
                mp[s[i]].second = i;
            }
        }

        vector<pair<int, int>> arr;

        for (auto& [key, val] : mp) {
            arr.push_back(val);
        }

        sort(arr.begin(), arr.end());

        vector<pair<int, int>> res;
        res.push_back(arr[0]);
        int j = 1;
        while (j < arr.size()) {
            if (res.back().second >= arr[j].first) {
                res.back().second = max(res.back().second, arr[j].second);
            } else {
                res.push_back(arr[j]);
            }
            j++;
        }

        vector<int> final;
        for (int i = 0; i < res.size(); i++) {
            final.push_back(res[i].second - res[i].first + 1);
        }
        return final;
    }
};
