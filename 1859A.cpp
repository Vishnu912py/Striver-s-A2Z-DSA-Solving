#include <bits/stdc++.h>
#include <vector>
#include <algorithm>
using namespace std;

void solve(int n,vector<int> a) {

    sort(a.begin(),a.end());
    vector<int> b;
    vector<int> c;
    b.push_back(a[0]);
    int k=1;
    while(a[k] == a[0]){
        b.push_back(a[0]);
        k++;
    }
    int i=k;
    while(i != n){
        c.push_back(a[i]);
        i++;
    }
    

    if(b.size() == 0 || c.size() == 0){
        cout << -1 << endl;
    }

    else{
        cout << b.size() << " " << c.size() << endl;
        for(int i=0;i<b.size();i++){
            cout << b[i] << " ";
        }
        cout << endl;
        for(int i=0;i<c.size();i++){
            cout << c[i] << " ";
        }
    }

    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a;
        for(int i=0;i<n;i++){
            int in;
            cin >> in;
            a.push_back(in);
        }
        solve(n,a);
    }
    return 0;
}
