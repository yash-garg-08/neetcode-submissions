class Solution {
   public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n = gas.size();

        //===================== Brute force =====================
        // for (int start = 0; start < n; start++) {
        //     if (gas[start] - cost[start] < 0) continue;

        //     int curr_gas = 0;

        //     int step = 0;

        //     while (step < n) {
        //         int curr_index = (start + step) % n;

        //         curr_gas += gas[curr_index];

        //         if (curr_gas < cost[curr_index]) break;

        //         curr_gas -= cost[curr_index];

        //         step++;
        //     }

        //     if (step == n) return start;
        // }

        // return -1;

        //===================== Greedy approach =====================

        int total_gas = 0;
        int total_cost = 0;
        for (int i = 0; i < n; i++) {
            total_gas += gas[i];
            total_cost += cost[i];
        }

        // this condition gurantees us that the answer is present, therefore we are confirmed that
        // the answer exists if this condition is false so we are just returning the first value
        // which validates
        if (total_cost > total_gas) return -1;

        int i = 0;
        int total = 0;
        int result = 0;
        for (int i = 0; i < n; i++) {
            total += (gas[i] - cost[i]);
            if (total < 0) {
                total = 0;
                result = i + 1;
            }
        }
        return result;
    }
};
