
class Solution {
public:
    char findTheDifference(string s, string t) {

        int n = s.length();
        int m = t.length();

        vector<bool> visited(m, false);

        for(int i = 0; i < n; i++) {

            for(int j = 0; j < m; j++) {

                if(s[i] == t[j] && visited[j] == false) {

                    visited[j] = true;
                    break;
                }
            }
        }

        for(int j = 0; j < m; j++) {

            if(visited[j] == false) {
                return t[j];
            }
        }

        return ' ';
    }
};
