class Solution {
   public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> maxHeap;

        for (int i = 0; i < stones.size(); i++) {
            maxHeap.push(stones[i]);
        }

        while (maxHeap.size() != 1) {
            int stone1 = maxHeap.top();
            maxHeap.pop();
            int stone2 = maxHeap.top();
            maxHeap.pop();

            maxHeap.push(abs(stone1 - stone2));
        }

        return maxHeap.top();
    }
};
