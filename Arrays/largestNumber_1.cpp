#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution 
{
public:
    string largestNumber(vector<int>& nums) \
    {
        vector<string> strNums;
        for (int num : nums) 
        {
            strNums.push_back(to_string(num));
        }
        sort(strNums.begin(), strNums.end(), [](const string &x, const string &y) 
        {
            return x + y > y + x;
        });

        if (strNums[0] == "0") 
        {
            return "0";
        }

        string result;
        for (const string &str : strNums) 
        {
            result += str;
        }

        return result;
    }
};
int main()
{
    Solution obj;
    int n;
    cout<<"Enter count of numbers: ";
    cin>>n;

    vector<int> num(n);
    cout<<"Enter the elements: ";
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }
    cout<<obj.largestNumber(num);
    return 0;
}

// 179. Largest Number
// Given a list of non-negative integers nums, arrange them such that they form the largest number and return it.

// Since the result may be very large, so you need to return a string instead of an integer.

 

// Example 1:

// Input: nums = [10,2]
// Output: "210"
// Example 2:

// Input: nums = [3,30,34,5,9]
// Output: "9534330"
 

// Constraints:

// 1 <= nums.length <= 100
// 0 <= nums[i] <= 109