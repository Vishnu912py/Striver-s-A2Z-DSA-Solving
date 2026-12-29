#include <iostream>
#include <vector>
using namespace std;

class Solution{
    public:
    
        void print_subsequences(int index,vector<int>& arr,vector<int>& current){
            if(index >= arr.size()){
                cout << "[";
                for(int i=0;i<current.size();i++){
                    cout << arr[i] << " ,";
                }
                cout << "]" << endl;
                
                return;
            }   
            

            current.push_back(arr[index]);
            print_subsequences(index+1,arr,current);
            current.pop_back();
            print_subsequences(index+1,arr,current);

        }
    
};

int main() {
    int k;
    int index =0;
    vector<int> current;
    vector<int> arr = {2,3,6,7};
    Solution sol;
    sol.print_subsequences(index,arr,current);
    
    return 0;
}