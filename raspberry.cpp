#include <bits/stdc++.h>
#include <vector>
using namespace std;

void solve(int n,int k,vector<int>& arr) {
    int flag=0;
    for(int i=0;i<n;i++){
        if(arr[i]%k == 0){
            flag=1;
            break;
        }
    }
    if(flag == 1){
        cout << 0 << endl;
    }
    else{
        if(k==2){
            int flag=0;
            for(int i=0;i<n;i++){
                if(arr[i]%2 == 0){
                    flag=1;
                    break;
                }
            }
            if(flag==1){
                cout << 0 << endl;
            }
            else{
                cout << 1 << endl;
            }
        }
        else if(k==3){
            int min_count = 0;
            int inc=1;
            while(true){
                int flag=0;
                for(int i=0;i<n;i++){
                    if((arr[i]+inc)%k == 0){
                        flag=1;
                        break;
                    }
                }
                if(flag){
                    min_count++;
                    break;
                }
                else{
                    inc++;
                    min_count++;
                }
            }

            cout << min_count << endl;

        }
        else if(k==4){
            int count_even = 0;
            int count_four = 0;
            for(int i=0;i<n;i++){
                if(arr[i]%2 == 0){
                    count_even++;
                }
                else if((arr[i]+1)%4 ==0){
                    count_four++;
                }
            }

            if(count_even >= 2){
                cout << 0 << endl;
            }
            
            else if(count_even == 1 || count_four >=1){
                cout << 1 << endl;

            }
            
            else if(count_even == 0){
                cout << 2 << endl;
            }

        }
        else if(k==5){
            int min_count = 0;
            int inc=1;
            while(true){
                int flag=0;
                for(int i=0;i<n;i++){
                    if((arr[i]+inc)%k == 0){
                        flag=1;
                        break;
                    }
                }
                if(flag){
                    min_count++;
                    break;
                }
                else{
                    inc++;
                    min_count++;
                }
            }

            cout << min_count << endl;
        }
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
