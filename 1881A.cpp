#include <bits/stdc++.h>
using namespace std;

void solve(int n,int m,string x,string s) {
    int flag = 0;
    int count =6;
    int res =0;

    
    while (count--) {
        if (x.find(s) != string::npos) {
            flag=1;
            break;
        }

        x += x;
        res++;
    }
    if(flag==0){
        cout << -1 << endl;
    }
    else{
        cout << res << endl;
    }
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
