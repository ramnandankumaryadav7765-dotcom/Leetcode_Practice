class Solution {
public:
    double average(vector<int>& salary) {
        long long sum = 0;
        int maximum = INT_MIN;
        int minimum = INT_MAX;

        for (int i = 0; i < salary.size(); i++) {
            sum += salary[i];
            maximum = max(maximum, salary[i]);
            minimum = min(minimum, salary[i]);
        }

        sum = sum - maximum - minimum;
        return (double)sum / (salary.size() - 2);
    }
};
