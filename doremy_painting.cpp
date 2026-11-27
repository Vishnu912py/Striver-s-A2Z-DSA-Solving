#include <bits/stdc++.h>
#include <vector>
using namespace std;

void solve(int n,vector<int>& arr) {

    if(n ==2){
        cout << "Yes" << endl;
    }
    else{
        int swaps = 0;
        while(true){
            int i=0;
            while(i<n-2){
                if(arr[i+1] == arr[i]){
                    int temp = arr[i+1];
                    arr[i+1] = arr[i+2];
                    arr[i+2] = temp;
                    swaps++;
                }

                
                else if(arr[i+1] == arr[i+2]){
                    int temp = arr[i];
                    arr[i] = arr[i+1];
                    arr[i+1] = temp;
                    swaps++;
                }

                

                i=i+1;
            }

            if(swaps != 0){
                swaps = 0;
            }
            else{
                break;
            }
        }

        


        int k= arr[0] + arr[1];
        int good=1;
        for(int i=1;i<n-1;i++){
            int sum = arr[i] + arr[i+1];
            if(sum != k){
                good = 0;
                break;
            }
        }

        if(good == 1){
            cout << "Yes" << endl;
        }
        else{
            cout << "No" << endl;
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
        vector<int> arr;
        for(int i=0;i<n;i++){
            int in;
            cin >> in;
            arr.push_back(in);
        }
        solve(n,arr);
    }
    return 0;
}



