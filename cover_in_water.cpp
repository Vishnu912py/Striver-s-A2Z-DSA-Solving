#include <bits/stdc++.h>
using namespace std;

int solve(int n,string s) {
    int count =0;

    for(int i=0;i<n-2;i++){
        if(s[i] == '.'){
            if(s[i+1] == '.' && s[i+2] == '.'){
                return 2;
            }
            else{
                continue;
            }
        }
    }
    int flag=0;
    for(int i=0;i<n;i++){
        if(s[i] == '#'){
            continue;
        }
        else{
            flag=1;
            break;
        }
    }

    if(flag==0){
        return 0;
    }
    else{
        for(int i=0;i<n;i++){
            if(s[i] == '.'){
                count +=1;
            }
            
        }

        return count;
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
        string s;
        cin >> s;
        cout << solve(n,s) << endl;
    }
    return 0;
}
