// Smallest Missing Multiple of K | Array | Brute Force
// Idea: Start with m = k. If m is in the array, move to the next multiple (m + k).
//       The first multiple that is not found is the answer.

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int missingMultiple(vector<int>& nums, int k) {
        int m = k;

        while (true) {
            bool found = false;

            for (int i = 0; i < nums.size(); i++) {
                if (nums[i] == m) {
                    found = true;
                }
            }

            if (found == false) {
                return m;
            }

            m = m + k;
        }
    }
};

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter " << n << " numbers: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int k;
    cout << "Enter k: ";
    cin >> k;

    Solution s;
    cout << "Answer: " << s.missingMultiple(nums, k) << endl;
    return 0;
}