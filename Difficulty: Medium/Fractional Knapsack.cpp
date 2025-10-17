class Solution {
public:
    double fractionalKnapsack(vector<int>& val, vector<int>& wt, int capacity) {
        int n = val.size();
        vector<vector<int>> items(n, vector<int>(2));
        for (int i = 0; i < n; i++) {
            items[i][0] = val[i];
            items[i][1] = wt[i];
        }
        sort(items.begin(), items.end(), [](const vector<int>& a, const vector<int>& b) {
            double r1 = (double)a[0] / a[1];
            double r2 = (double)b[0] / b[1];
            return r1 > r2;
        });
        double res = 0.0;
        int currentCapacity = capacity; 
        for (int i = 0; i < n; i++) {
            if (items[i][1] <= currentCapacity) {
                res += items[i][0];
                currentCapacity -= items[i][1];
            } else {
                res += (1.0 * items[i][0] / items[i][1]) * currentCapacity;
                break; 
            }
        }

        return res;
    }
};
