#include <iostream>
#include <vector>
using namespace std;

int count=0;

class Solution{
    public:
    int index =0;
    vector<int> current;

    void print_subsequences(int index,vector<int>& arr,vector<int>& current,int k){
        if(index >= arr.size()){
            int sum=0;
            for(int i=0;i<current.size();i++){
                sum+= current[i];
            }
            if(sum==k){
                count+=1;
            }
            return;
        }   

        current.push_back(arr[index]);
        print_subsequences(index+1,arr,current,k);
        current.pop_back();
        print_subsequences(index+1,arr,current,k);

    }
    int checkSubsequenceSum(vector<int>& nums, int k) {
        print_subsequences(index,nums,current,k);
        return count;
    }
};

int main() {
    int k;
    cout << "Enter the k value: "<< endl;
    cin >> k;
    vector<int> arr = {4,3,9,2};
    Solution sol;
    int b = sol.checkSubsequenceSum(arr,k);
    cout << b << endl;
    
    return 0;
}