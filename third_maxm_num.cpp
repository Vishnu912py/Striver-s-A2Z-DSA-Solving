#include <bits/stdc++.h>
#include <vector>
#include <algorithm>
using namespace std;


class Solution {
public:
    int thirdMax(vector<int>& nums) {
        

        vector<int> distinct;
        sort(nums.begin(),nums.end());
        int current;
        for(int i=0;i<nums.size();i++){
            if(nums[i] == current){
                continue;
            }
            else{
                current = nums[i];
                distinct.push_back(nums[i]);
            }
        }

        reverse(distinct.begin(),distinct.end());

        for(int i=0;i<distinct.size();i++){
            cout << distinct[i] << " ";
        }
        cout << endl;
        if(distinct.size() > 3){
            return distinct[2];
        }
        else{
            return distinct[0];
        }
    }
};

int main(){
    vector<int> nums = {-1,2,3};

    Solution sol;
    cout << sol.thirdMax(nums);

    return 0;
}