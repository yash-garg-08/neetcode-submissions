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
    static bool compare(const Interval& a, const Interval& b) { return a.end < b.end; }

    int minMeetingRooms(vector<Interval>& intervals) {
        int n = intervals.size();
        vector<vector<int>> events;

        for (int i = 0; i < n; i++) {
            events.push_back({intervals[i].start, 1});
            events.push_back({intervals[i].end, -1});
        }

        sort(events.begin(), events.end());

        // we are going to return the maximum overlapping meeting at any time
        // because that would be our minimum numbers of rooms required

        int overlap = 0;
        int maxOverlap = 0;

        for (int i = 0; i < events.size(); i++) {
            overlap += events[i][1];
            maxOverlap = max(maxOverlap, overlap);
        }

        return maxOverlap;
    }
};
