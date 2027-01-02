// Toggle Light Bulbs | Array | Simulation
// Idea: st[x] stores the state of bulb x (0 = off, 1 = on). Toggle with st[x] = 1 - st[x].
//       At the end, collect the bulbs that are on, from 1 to 100 (already sorted).

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> st(101, 0);

        for (int i = 0; i < bulbs.size(); i++) {
            int x = bulbs[i];
            st[x] = 1 - st[x];
        }

        vector<int> ans;
        for (int i = 1; i <= 100; i++) {
            if (st[i] == 1) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};

int main() {
    int n;
    cout << "Enter the number of switches pressed: ";
    cin >> n;

    vector<int> bulbs(n);
    cout << "Enter " << n << " bulb numbers (1 to 100): ";
    for (int i = 0; i < n; i++) {
        cin >> bulbs[i];
    }

    Solution s;
    vector<int> ans = s.toggleLightBulbs(bulbs);

    cout << "Bulbs that are ON: ";
    if (ans.empty()) {
        cout << "none";
    }
    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " ";
    }
    cout << endl;
    return 0;
}