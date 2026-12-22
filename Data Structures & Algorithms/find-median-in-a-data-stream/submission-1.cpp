class MedianFinder {
   public:
    priority_queue<int> smallHalf;                             // maxHeap
    priority_queue<int, vector<int>, greater<int>> largeHalf;  // minHeap

    MedianFinder() {}

    void addNum(int num) {
        smallHalf.push(num);

        if (!largeHalf.empty() && largeHalf.top() < smallHalf.top()) {
            largeHalf.push(smallHalf.top());
            smallHalf.pop();
        }

        if (smallHalf.size() > largeHalf.size() + 1) {
            largeHalf.push(smallHalf.top());
            smallHalf.pop();
        }

        if (largeHalf.size() > smallHalf.size() + 1) {
            smallHalf.push(largeHalf.top());
            largeHalf.pop();
        }
    }

    double findMedian() {
        if (smallHalf.size() == largeHalf.size()) {
            return (smallHalf.top() + largeHalf.top()) / 2.0;
        } else if (smallHalf.size() > largeHalf.size()) {
            return smallHalf.top();
        } else {
            return largeHalf.top();
        }
    }
};
