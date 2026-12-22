// Leetcode: Sum of Subarray Ranges
// https://leetcode.com/problems/sum-of-subarray-ranges

#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  long long subArrayRanges(vector<int> &nums) {
    long long sum = 0;
    for (int i = 0; i < nums.size(); i++) {
      int mini = nums[i];
      int maxi = nums[i];
      for (int j = i + 1; j < nums.size(); j++) {
        mini = min(mini, nums[j]);
        maxi = max(maxi, nums[j]);

        cout << "Subarray " << i << " " << j << " :" << (maxi - mini) << endl;
        sum += (maxi - mini);
      }
    }
    return sum;
  }
};

int main() {
  vector<int> nums = {1, 2, 3};

  Solution sol;
  cout << sol.subArrayRanges(nums) << endl;

  return 0;
}
