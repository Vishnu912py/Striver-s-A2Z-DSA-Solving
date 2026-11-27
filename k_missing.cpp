#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    bool binary_search(const vector<int>& arr, int low, int high, int target) {
        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (arr[mid] == target)
                return true;
            else if (arr[mid] > target)
                high = mid - 1;
            else
                low = mid + 1;
        }

        return false;
    }

    int findKthPositive(const vector<int>& arr, int k) {
        int count = 0;
        int number = 1;

        while (true) {
            if (!binary_search(arr, 0, arr.size() - 1, number)) {
                count++;

                if (count == k)
                    return number;
            }

            number++;
        }
    }
};

int main() {
    vector<int> arr = {2, 3, 4, 7, 11};
    int k = 5;

    Solution sol;
    cout << sol.findKthPositive(arr, k) << '\n';

    return 0;
}