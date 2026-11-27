#include <bits/stdc++.h>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    
    int splitArray(vector<int>& nums, int k) {
        long long start = *max_element(nums.begin(), nums.end());
        long long end = accumulate(nums.begin(), nums.end(), 0LL);

        while(start < end){
            long long mid = start + (end - start) / 2;
            int subarrays = 1;
            long long current_sum = 0;

            for(int num : nums){
                if(current_sum + num <= mid){
                    current_sum += num;
                }
                else{
                    current_sum = num;
                    subarrays++;
                }
            }

            if(subarrays > k){
                start = mid + 1;
            }
            else{
                end = mid;
            }
        }

        return static_cast<int>(start);
    }
    
};

int main() {

    vector<int> nums;
    int n;
    cin >> n;
    for(int i=0;i<n;i++){
        int n1;
        cin >> n1;
        nums.push_back(n1);
    }
    int k;
    cin >> k;

    Solution sol;
    
    cout << sol.splitArray(nums,k) << endl;
    
    return 0;
}