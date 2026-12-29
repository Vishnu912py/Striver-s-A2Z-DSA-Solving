#include <iostream>
#include <vector>
#include <bits/stdc++.h>
using namespace std;


class Solution {
public:
    int index=0;
    vector<int> current;

    void print_combinations(int index,vector<int>& arr,vector<int>& current,int k,vector<vector<int>>& result){
        if(index >= arr.size()){
            current.push_back(arr[index]);
            current.pop_back();
            return;
        }
        int sum =0;
        for(int i=0;i<current.size();i++){
            sum += current[i];
        }
        if(sum >= k){
            if(sum == k){
                result.push_back(current);
            }
            current.pop_back();
            if(index >= arr.size()){
                print_combinations(index+1,arr,current,k,result);
            }
            return;
        }   

        
        print_combinations(index,arr,current,k,result);
        

    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> res;
        print_combinations(index,candidates,current,target,res);
        return res;
    }
};


int main(){
    int target;
    cout << "Enter the target: "<< endl;
    cin >> target;
    vector<int> arr = {2,3,6,7};
    Solution sol;

    vector<vector<int>> out = sol.combinationSum(arr,target);

    for(int i=0;i<out.size();i++){
        cout << "[ ";
        for(int j=0;j<out[i].size();j++){
            cout << out[i][j] << ",";
        }
        cout << " ]" << endl;
    }
}