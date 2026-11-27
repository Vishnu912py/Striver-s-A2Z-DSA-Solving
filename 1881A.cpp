#include <bits/stdc++.h>
using namespace std;

void solve(int n,int m,string x,string s) {
    int flag = 0;
    string temp = x;
    int count =0;

    
    while (temp.size() <= s.size() * 2) {
    if (temp.find(s) != string::npos) {
        cout << count << '\n';
        return;
    }

    temp += temp;
    count++;
}

cout << -1 << '\n';

    cout << count << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        string x;
        cin >> x;
        string s;
        cin >> s;
        solve(n,m,x,s);
    }
    return 0;
}
