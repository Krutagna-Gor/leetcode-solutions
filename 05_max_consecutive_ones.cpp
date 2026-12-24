#include<iostream>
#include<vector>
using namespace std;

class Solution{
   public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int maxCount = 0, count = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == 1) {
                count++;
            } else {
                count = 0;
            }
            if (count > maxCount) {
                maxCount = count;
            }
        }
        return maxCount;
    }
};

int main() {
    int n;
    cout << "Enter the number of elements (only 0 and 1): ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter " << n << " numbers: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution s;
    cout << "Max consecutive ones: " << s.findMaxConsecutiveOnes(nums) << endl;
    return 0;
};