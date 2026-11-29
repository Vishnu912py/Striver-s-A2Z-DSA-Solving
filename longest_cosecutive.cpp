#include <bits/stdc++.h>
#include <unordered_set>
#include <vector>
using namespace std;


class Solution {
public:

    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> freq;
        int longest =1;
        for(int i=0;i<nums.size();i++){
            freq.insert(nums[i]);
        }
        if(freq.size() == 1){
            return longest;
        }
        else if(freq.size() == 0){
            return 0;
        }
        else{
           for(auto it: freq){
                if(freq.find(it-1) == freq.end()){
                    int cnt = 1;
                    int x = it;
                    while(freq.find(x+1) != freq.end()){
                        cnt++;
                        x++;
                    }

                    longest = max(longest,cnt);
                }

                
           }
        }

        return longest;

        
    }
        
};


int main() {

    vector<int> nums = {100,4,200,1,3,2};
    Solution sol;
    cout << sol.longestConsecutive(nums) << endl;
    
    return 0;
}