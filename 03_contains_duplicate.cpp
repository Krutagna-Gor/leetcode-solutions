#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class solution
{
    public:

    bool containsDuplicate(vector<int>& nums)
    {
        sort(nums.begin(),nums.end());

        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]==nums[i+1])
            {
                return true;
            }
        }
        return false;
    }
};

int main()
{
    int n;
    cout<<"Enter the number of element: ";
    cin>>n;

    vector<int> nums(n);
    cout<<"Enter "<<n<<" numbers: ";
    for(int i=0;i<n;i++)
    {
        cin>>nums[i];
    }

    solution s;
    bool found = s.containsDuplicate(nums);

    if(found==true)
    {
        cout << "Duplicate found" << endl;
    }
    else
    {
        cout << "No duplicate" << endl;
    }
    return 0;
}