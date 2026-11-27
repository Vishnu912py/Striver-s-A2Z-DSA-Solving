#include <bits/stdc++.h>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> merge(vector<int>& arr1,vector<int>& arr2,int high1,int high2, vector<int>& res,int median1){
    int i=0;
    int j=0;
    int k =-1;
    while(i<=high1 && j<= high2){
        if(k<median1 && arr1[i] <= arr2[j]){
            res.push_back(arr1[i]);
            k++;
            i++;
        }
        else if(k<median1 && arr1[i] > arr2[j]){
            res.push_back(arr2[j]);
            k++;
            j++;
        }

        else{
            if(k<i){
                return {res[k],arr1[i+1]};
            }
            
        }
    }
}

int main() {

    vector<int> arr1;
    vector<int> arr2;
    vector<int> res;
    int n1;
    int n2;
    cin >> n1 >> n2;
    for(int i=0;i<n1;i++){
        int in1;
        cin >> in1;
        arr1.push_back(in1);
    }

    for(int i=0;i<n2;i++){
        int in2;
        cin >> in2;
        arr1.push_back(in2);
    }
    int median;
    if((n1+n2)%2 == 0){
        median = (n1+n2)/2 -1;
    }
    else{
        median = (n1+1)/2 -1;
    }

    vector<int> output = merge(arr1,arr2,n1-1,n2-1,res,median);

    for(int i=0;i<2;i++){
        cout << output[i] << "->";
    }


    
    return 0;
}