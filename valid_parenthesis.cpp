#include <iostream>
#include <stack>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;


class Solution {
public:
    int maxDepth(string s) {
        stack<char> stk;
        int max_depth = 0;

        for (char c : s) {
            if (c == '(') {
                stk.push(c);
                max_depth = max(max_depth, static_cast<int>(stk.size()));
            } else if (c == ')') {
                stk.pop();
            }
        }

        return max_depth;
    }
};


int main() {

    Solution sol;
    string s = "()(())((()()))";
    cout <<sol.maxDepth(s) << endl;
    
    return 0;
}