#include <bits/stdc++.h>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;


#include <iostream>
#include <vector>
using namespace std;

class Solution {
    const string evenDigits = "02468";
    const string primeDigits = "2357";

    void backtrack(long long position, long long n, string& digits,
                   long long& count) {
        if (position == n) {
            count = (count + 1) % 1000000007LL;
            return;
        }

        const string& choices =
            position % 2 == 0 ? evenDigits : primeDigits;
        for (char digit : choices) {
            digits.push_back(digit);
            backtrack(position + 1, n, digits, count);
            digits.pop_back();
        }
    }

public:
    long long countGoodNumbers(long long n) {
        long long count = 0;
        string digits;
        backtrack(0, n, digits, count);
        return count;
    }
};

int main() {

    

    Solution sol;
    
    long long res = sol.countGoodNumbers(4);

    cout << res << endl;

    
    return 0;
}