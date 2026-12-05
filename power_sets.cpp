#include <iostream>
#include <vector>
using namespace std;


class Solution {
public:

    vector<vector<int>> power_set;
    vector<int> subset;

    void generate(const vector<int>& nums, size_t index) {
        if (index == nums.size()) {
            power_set.push_back(subset);
            return;
        }

        generate(nums, index + 1);

        subset.push_back(nums[index]);
        generate(nums, index + 1);
        subset.pop_back();
    }
    
    vector<vector<int>> subsets(const vector<int>& nums) {
        power_set.clear();
        subset.clear();
        generate(nums, 0);
        return power_set;
    }
};

int main() {

    vector<int> nums;
    int n;
    cin >> n;
    
    for(int i=0;i<n;i++){
        int in;
        cin >> in;
        nums.push_back(in);
    }

    Solution sol;
    

    vector<vector<int>> res = sol.subsets(nums);

    for (const vector<int>& current : res) {
        for (int value : current) {
            cout << value << ' ';
        }
        cout << endl;
    }

    cout << res.size() << endl;
    
    return 0;
}