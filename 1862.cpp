#include <bits/stdc++.h>
#include <vector>
using namespace std;

void solve(int n,vector<int>& b) {
    vector<int> a;
    a.push_back(b[0]);
    for(int i=1;i<n;i++){
        if(b[i-1] <= b[i]){
            a.push_back(b[i]);
        }
        else{
            a.push_back(b[i]);
            a.push_back(b[i]);
        }
    }

    cout << a.size() << endl;
    for(int i=0;i<a.size();i++){
        cout << a[i] << " ";
    }
    cout << endl;
    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> b;
        for(int i=0;i<n;i++){
            int in;
            cin >> in;
            b.push_back(in);
        }
        solve(n,b);
    }
    return 0;
}
