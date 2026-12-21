class Solution {
public:
    double average(vector<int>& salary) {

        int sum = 0;
        int mini = INT_MAX;
        int maxi = INT_MIN;

        for(int i = 0; i < salary.size(); i++) {

            sum += salary[i];

            mini = min(mini, salary[i]);
            maxi = max(maxi, salary[i]);
        }

        sum = sum - mini - maxi;

        return (double)sum / (salary.size() - 2);
    }
};