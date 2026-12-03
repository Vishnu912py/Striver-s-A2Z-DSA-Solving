#include <bits/stdc++.h>
#include <string>
using namespace std;

void solve(string s) {
    int n = s.length();
    int count_1 = 0;
    int count_0 = 0;
    for(int i=0;i<n;i++){
        if(s[i] == '0'){
            count_0++;
        }
        else{
            count_1++;
        }
    }
    int length_t = 0;
    for(int i=0;i<n;i++){
        if(s[i] == '0' && count_1 >0){
            count_1--;
            length_t++;
        }
        else if(s[i] == '1' && count_0>0){
            count_0--;
            length_t++;
        }
        else{
            break;
        }
    }

    cout << n-length_t << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        solve(s);
    }
    return 0;
}
