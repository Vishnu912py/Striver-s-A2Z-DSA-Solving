#include <bits/stdc++.h>
#include <unordered_map>
#include <vector>
using namespace std;


class Solution {
public:
    unordered_map<int,int> prefix_sum;

    void set_prefix_sum(vector<int>& nums){
        int n = nums.size();
        int current = nums[0];
        this->prefix_sum[0] = current;
        for(int i=1;i<n;i++){
            
            this->prefix_sum[i] = current + nums[i];
            current = this->prefix_sum[i];
        }


    }
    int pivotIndex(vector<int>& nums) {
        int n = nums.size();
        int index=0;
        int left_sum;
        int right_sum;
        while(index<=n-1){
            if(index == 0){
                left_sum = 0;
                right_sum = prefix_sum[n-1] - nums[index];

                if(left_sum == right_sum){
                    return index;
                }
                else{
                    index++;
                }
            }

            else if(index == n-1){
                right_sum =0;
                left_sum = prefix_sum[index] - nums[index];

                if(left_sum == right_sum){
                    return index;
                }
                else{
                    index++;
                }
            }

            else {
                left_sum = prefix_sum[index] - nums[index];
                right_sum = prefix_sum[n-1] - prefix_sum[index];

                if(left_sum == right_sum){
                    return index;
                }
                else{
                    index++;
                }
            }
        }

        return -1;
    }
};

int main() {
    vector<int> nums = {1, 7, 3, 6, 5, 6};
    Solution sol;
    sol.set_prefix_sum(nums);
    int out = sol.pivotIndex(nums);
    

    cout << out << endl;
    
    return 0;
}