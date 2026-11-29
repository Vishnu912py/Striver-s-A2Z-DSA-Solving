#include <bits/stdc++.h>
using namespace std;

void solve(vector<vector<char>>& arr) {
    int rows = arr.size();
    int cols = arr[0].size();
    vector<pair<int,int>> arrows;
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            if(arr[i][j] == 'X'){
                arrows.push_back({i,j});
            }
        }
    }
    int sum =0;
    for(int i=0;i<arrows.size();i++){
        int row = arrows[i].first;
        int col = arrows[i].second;
        if(row == 0 || row == 9 || col == 9 || col == 0){
            sum += 1;
        }
        else if(row == 1 || row == 8 || col == 8 || col == 1){
            sum += 2;
        }
        else if(row == 2 || row == 7 || col == 7 || col == 2){
            sum += 3;
        }
        else if(row == 3 || row == 6 || col == 6 || col == 3){
            sum += 4;
        }
        else if(row == 4 || row == 5 || col == 5 || col == 4){
            sum += 5;
        }

    }

    cout << sum << endl;

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        vector<vector<char>> matrix(10,vector<char>(10));
        for(int i=0;i<10;i++){
            for(int j=0;j<10;j++){
                char in;
                cin >> in;
                matrix[i][j] = in;
            }
            cout << endl;
        }
        solve(matrix);
    }
    return 0;
}
