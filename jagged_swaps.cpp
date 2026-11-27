#include <bits/stdc++.h>
#include <vector>
using namespace std;



void solve(int n,vector<int>& arr) {
    int swaps = 0;
    while(true){
        
        for(int i=1;i<arr.size()-1;i++){
            if(arr[i-1] < arr[i] && arr[i] > arr[i+1]){
                int temp = arr[i];
                arr[i] = arr[i+1];
                arr[i+1] = temp;
                swaps++;
            }
        }
        if(swaps!=0){
            swaps = 0;
        }
        else{
            break;
        }
    }
    
    int is_sorted = 1;
    for(int i=0;i<n-1;i++){
        if(arr[i] > arr[i+1]){
            is_sorted = 0;
            break;
        }
    }

    if(is_sorted == 0){
        cout << "NO" << endl;
    }
        
    else{
        cout << "YES" << endl;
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
        vector<int> arr;
        for(int i=0;i<n;i++){
            int n;
            cin >> n;
            arr.push_back(n);
        }
        solve(n,arr);
    }
    return 0;
}
