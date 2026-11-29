#include <bits/stdc++.h>
using namespace std;

void solve(int l,int a,int b) {

    vector<int> straw(l);
    vector<int> blue(l);
    straw[0] = 1;
    blue[0] = 1;

    int pos = 0;
    while(true){
        pos = (pos + a % l) % l;
        if(straw[pos] != 0){
            break;
        }
        straw[pos] = 1;
    }

    pos = 0;
    while(true){
        pos = (pos + b % l) % l;
        if(blue[pos] != 0){
            break;
        }
        blue[pos] = 1;
    }

    int ideal = 0;
    for(int i=0;i<l;i++){
        if(straw[i] != 0 && blue[i] != 0){
            ideal += 1;
        }
    }

    cout << ideal << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int l,a,b;
        cin >> l >> a>>b;
        solve(l,a,b);
    }
    return 0;
}
