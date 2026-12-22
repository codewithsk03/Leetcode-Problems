class Solution {
public:
    double myPow(double x, int n) {
       if(n>=0){
        return pow(x,n);
       }
       else{
        if(n == INT_MIN){
            n++;
            return 1.0/pow(x,abs(n))*pow(x,1);
        }
        return 1.0/ pow(x,abs(n));

       }
       return 0;
    }
};