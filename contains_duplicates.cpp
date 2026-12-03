#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;


class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int,vector<int>> hash;
        for(int i=0;i<nums.size();i++){
            hash[nums[i]].push_back(i);
        }
        int flag=0;
        for(const auto& pair: hash){
            if(pair.second.size() > 1){
                
                for(int i=0;i<pair.second.size()-1;i++){
                    for(int j=i+1;j<pair.second.size();j++){
                        if(abs(i-j) <= k){
                            flag=1;
                            break;
                        }
                    }
                    if(flag == 1){
                        break;
                    }
                }
                if(flag==1){
                    break;
                }
            }
        }

        if(flag){
            return 1;
        }
        else{
            return 0;
        }
    }
};
int main() {

    Solution sol;
    vector<int> nums = {1,2,3,1,2,3};
    int k=2;

    cout << sol.containsNearbyDuplicate(nums,k);
    return 0;
}