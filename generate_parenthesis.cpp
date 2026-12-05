#include <iostream>
#include <string>
#include <stack>
#include <vector>
#include <algorithm>
using namespace std;


class Solution {
    string path;
    vector<string> result;
    int open = 0;
    int close = 0;

    void backtrack(int n) {
        if (open == n && close == n) {
            result.push_back(path);
            return;
        }

        if (open < n) {
            path.push_back('(');
            ++open;
            backtrack(n);
            --open;
            path.pop_back();
        }

        if (close < open) {
            path.push_back(')');
            ++close;
            backtrack(n);
            --close;
            path.pop_back();
        }
    }

public:
    vector<string> generateParenthesis(int n) {
        path.clear();
        result.clear();
        open = 0;
        close = 0;

        backtrack(n);
        return result;
    }
};

int main() {
    int n;
    cin >> n;
    Solution sol;

    vector<string> res = sol.generateParenthesis(n);
    for(int i=0;i<res.size();i++){
        cout << res[i] << "->";
    }
    return 0;
}