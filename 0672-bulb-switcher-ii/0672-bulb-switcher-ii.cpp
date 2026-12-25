class Solution {
public:
    int flipLights(int n, int presses) {

        set<string> ans;

        n = min(n, 6);

        for(int a = 0; a <= 1; a++) {
            for(int b = 0; b <= 1; b++) {
                for(int c = 0; c <= 1; c++) {
                    for(int d = 0; d <= 1; d++) {

                        int total = a + b + c + d;

                        if(total > presses)
                            continue;

                        if((presses - total) % 2 != 0)
                            continue;

                        string s = "";

                        for(int i = 1; i <= n; i++) {

                            int light = 1;

                            if(a) light ^= 1;
                            if(b && i % 2 == 0) light ^= 1;
                            if(c && i % 2 == 1) light ^= 1;
                            if(d && i % 3 == 1) light ^= 1;

                            s += to_string(light);
                        }

                        ans.insert(s);
                    }
                }
            }
        }

        return ans.size();
    }
};