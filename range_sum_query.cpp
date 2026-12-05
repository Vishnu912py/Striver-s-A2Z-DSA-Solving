#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;


class NumArray {
public:
    vector<int> numArray;
    unordered_map<int,int> prefix_sum;

    NumArray(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
            this->numArray.push_back(nums[i]);
        }

        int n = this->numArray.size();
        int current = this->numArray[0];
        this->prefix_sum[0] = current;
        for(int i=1;i<n;i++){
            
            this->prefix_sum[i] = current + this->numArray[i];
            current = this->prefix_sum[i];
        }
    }
    
    int sumRange(int left, int right) {
        int n = numArray.size();
       if(left == 0 && right < n){
            return prefix_sum[right];
        }
        else{
            return prefix_sum[right] - prefix_sum[left-1];
        }
    }
};




int main() {
    vector<int> nums ={-2, 0, 3, -5, 2, -1};
    NumArray* res = new NumArray(nums);
    int out = res->sumRange(2,5);

    
    cout << out << endl;
    return 0;
}