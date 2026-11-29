#include <iostream>
#include <vector>
#include <map>
#include <algorithm>
using namespace std;

int main() {
    int k = 15;
    vector<int> nums = {10,5,2,7,1,9};
    map<int, int> first_index;
    first_index[0] = -1;

    int prefix_sum = 0;
    int longest = 0;

    for (int i = 0; i < nums.size(); i++) {
        prefix_sum += nums[i];

        auto it = first_index.find(prefix_sum - k);
        if (it != first_index.end()) {
            longest = max(longest, i - it->second);
        }

        if (first_index.find(prefix_sum) == first_index.end()) {
            first_index[prefix_sum] = i;
        }
    }

    cout << longest << endl;
    return 0;
}