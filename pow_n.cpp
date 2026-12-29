#include <iostream>
#include <iomanip>

using namespace std;

class Solution {
    long double power(long double x, long long exponent) {
        // Base Case
        if (exponent == 0) {
            return 1;
        }
        
        long double half = power(x, exponent / 2);
        if (exponent % 2 == 0) {
            return half * half;
        }
        return half * half * x;
    }

public:
    long double myPow(long double x, int n) {
        long long exponent = n;
        if (exponent < 0) {
            x = 1.0L / x;
            exponent = -exponent;
        }

        return power(x, exponent);
    }
};

int main() {

    long double base;
    int exp;
    cin >> base >> exp;
    Solution sol;
    cout << fixed << setprecision(5) << sol.myPow(base, exp);
    
    
    return 0;
}