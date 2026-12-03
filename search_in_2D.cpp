#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    bool search(int m, int n, vector<vector<int>>& matrix,int target){
        int start = 0;
        int end = n-1;

        while(start<= end){
            int mid = start + (end-start)/2;

            if(matrix[m][mid] == target){
                return 1;
            }
            else if(matrix[m][mid] > target){
                end = mid-1;
            }
            else{
                start = mid+1;
            }
        }

        return 0;
    }
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();
        for(int i=0;i<m;i++){
            if(search(i,n,matrix,target)){
                return 1;
            }
        }

        return 0;
    }
};

int main() {

    vector<vector<int>> matrix = {{1, 4, 7, 11, 15}, {2, 5, 8, 12, 19}, {3, 6, 9, 16, 22}, {10, 13, 14, 17, 24}, {18, 21, 23, 26, 30}};
    int target = 5;


    Solution sol;
    cout << sol.searchMatrix(matrix,target);
    
    return 0;
}