#include <bits/stdc++.h>
using namespace std;
int lowestelements(vector<vector<int>>& arrays){
    int min_first_ind = -1;
    int min_element = INT_MIN;
    for(int i=0;i<arrays.size();i++){
        if(arrays[i][0] < max_element){
            min_element = arrays[i][0];
            min_first_ind = i;
        }
    }

    return min_first_ind;
}

void sort(vector<vector<int>> arrays,int index){
    sort(arrays[i].begin(),arrays[i].end());
}
void solve(vector<vector<int>>& arrays,int n) {
    int index = lowestelements(arrays);



    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<vector<int>> arrays;

        for(int i=1;i<=n;i++){
            int len1;
            cin >> len1;
            vector<int> temp;
            for(int i=0;i<len1;i++){
                int in;
                cin >> in;
                temp.push_back(in);
            }
            arrays.push_back(temp);
            temp.clear();
            
        }
        solve(arrays,n);
    }
    return 0;
}
