#include <bits/stdc++.h>
#include <map>
using namespace std;

void solve(int n,int k,vector<int>& arr) {
    int flag=0;
    for(int i=0;i<n;i++){
        if(arr[i] == k){
            flag=1;
            break;
        }
    }
    if(flag==1){
        cout << "YES" << endl;
    }
    
    else{
        cout << "NO" << endl;
    }
    
    
    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n,k;
        cin >> n >> k;
        vector<int> arr;
        for(int i=0;i<n;i++){
            int in;
            cin >> in;
            arr.push_back(in);
        }


        solve(n,k,arr);
    }
    return 0;
}
