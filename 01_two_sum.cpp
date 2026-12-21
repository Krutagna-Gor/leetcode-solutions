// Two Sum | Array | Brute Force
// Idea: Check every pair of numbers. If nums[i] + nums[j] == target, return the indices.

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                if (nums[i] + nums[j] == target) {
                    return {i, j};
                }
            }
        }

        return {};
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

    int target;
    cout << "Enter the target: ";
    cin >> target;

    Solution s;
    vector<int> ans = s.twoSum(nums, target);

    if (ans.size() == 2) {
        cout << "Indices: " << ans[0] << " " << ans[1] << endl;
    } else {
        cout << "No pair found" << endl;
    }
    return 0;
}