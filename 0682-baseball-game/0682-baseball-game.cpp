
class Solution {
public:
    int calPoints(vector<string>& operations) {

        vector<int> record;
        int sum = 0;

        for(int i = 0; i < operations.size(); i++) {

            if(operations[i] == "+") {
                int score = record.back() + record[record.size() - 2];
                record.push_back(score);
                sum += score;
            }

            else if(operations[i] == "D") {
                int score = record.back() * 2;
                record.push_back(score);
                sum += score;
            }

            else if(operations[i] == "C") {
                sum -= record.back();
                record.pop_back();
            }

            else {
                int score = stoi(operations[i]);
                record.push_back(score);
                sum += score;
            }
        }

        return sum;
    }
};
