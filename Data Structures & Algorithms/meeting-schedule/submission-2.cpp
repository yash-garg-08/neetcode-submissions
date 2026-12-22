/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
   public:
    bool canAttendMeetings(vector<Interval>& intervals) {
        // Sort intervals by start time
        sort(intervals.begin(), intervals.end(),
             [](const Interval& a, const Interval& b) { return a.start < b.start; });

        int n = intervals.size();

        for (int i = 1; i < n; i++) {
            if (intervals[i - 1].end > intervals[i].start) return false;
        }

        return true;
    }
};
