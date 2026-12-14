class Solution {
   public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> freq(26, 0);

        for (int i = 0; i < tasks.size(); i++) {
            freq[tasks[i] - 'A']++;
        }

        priority_queue<int> maxHeap;

        for (int i = 0; i < 26; i++) {
            if (freq[i] != 0) {
                maxHeap.push(freq[i]);
            }
        }

        int time = 0;
        while (!maxHeap.empty()) {
            vector<int> temp;
            for (int i = 1; i <= n + 1; i++) {
                if (!maxHeap.empty()) {
                    int curr = maxHeap.top();
                    maxHeap.pop();
                    curr--;
                    temp.push_back(curr);
                }
            }
            for (int& f : temp) {
                if (f > 0) maxHeap.push(f);
            }
            if (maxHeap.empty()) {
                time += temp.size();
            } else {
                time += n + 1;
            }
        }

        return time;
    }
};
