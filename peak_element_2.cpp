#include <bits/stdc++.h>
#include <vector>
using namespace std;

class Solution {
public:

    int find_maxelement(int m,vector<vector<int>>& mat,int mid){
        int max = INT_MIN;
        int index;
        for(int i=0;i<m;i++){
            if(mat[i][mid] > max){
                max = mat[i][mid];
                index = i;
            }
        }

        return index;
    }
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        if (mat.empty() || mat[0].empty()) {
            return {};
        }

        int m = mat.size();
        int n = mat[0].size();

        int start = 0;
        int end = n-1;

        while(start<=end){
            int mid = start + (end-start)/2;
            int row = find_maxelement(m,mat,mid);

            int left = (mid == 0) ? INT_MIN : mat[row][mid-1];
            int right = (mid == n-1) ? INT_MIN : mat[row][mid+1];

            if(mat[row][mid] > left && mat[row][mid] > right){
                return {row,mid};
            }
            else if(left > mat[row][mid]){
                end = mid-1;
            }
            else {
                start = mid+1;
            }
        }

        return {};
    }
};

int main() {
    vector<vector<int>> mat = {{1, 4}, {3, 2}};

    Solution sol;
    vector<int> res = sol.findPeakGrid(mat);

    for(int i=0;i<2;i++){
        cout << res[i] << ", ";
    }
    return 0;
}