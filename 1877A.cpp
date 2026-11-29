#include <bits/stdc++.h>
using namespace std;

void solve(int n,vector<int>& arr) {
    int sum = 0;
    for(int i=0;i<arr.size();i++){
        sum += arr[i];
    }
    cout << sum << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> arr;
        for(int i=0;i<n-1;i++){
            int in;
            cin >> in;
            arr.push_back(in);
        }

        solve(n,arr);
    }
    return 0;
}
