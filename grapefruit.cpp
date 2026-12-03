#include <bits/stdc++.h>
using namespace std;

void solve(int n,int k,int p,vector<int>& arr) {
    int max_points = INT_MIN;
    // if(n/k)
    int a = n/k;
    int b = a*k;
    max_points = a*p;
    for(int i=b;i<arr.size();i++){
        max_points += arr[i];
    }
    int sum =0;
    for(int i=0;i<arr.size();i++){
        sum += arr[i];
    }

    if( sum > max_points){
        max_points = sum;
    }

    vector<pair<int,int> max;
    for(int i=0;i<arr.size();i++){
        max.push_back({i,arr[i]})
    }

    

    
    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n,k,p;
        cin >> n >> k >> p;
        vector<int> arr;
        for(int i=0;i<n;i++){
            int in;
            cin >> in;
            arr.push_back(in);
        }
        solve(n,k,p,arr);
    }
    return 0;
}
