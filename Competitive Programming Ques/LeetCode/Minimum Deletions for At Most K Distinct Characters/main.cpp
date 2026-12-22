// Leetcode: Minimum Deletions for At Most K Distinct Characters
// https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters

#include <algorithm>
#include <iostream>
#include <unordered_map>
using namespace std;

class Solution {
public:
  int minDeletion(string s, int k) {
    unordered_map<char, int> freq;
    for (auto i : s)
      freq[i]++;

    vector<pair<char, int>> arr(freq.begin(), freq.end());
    sort(arr.begin(), arr.end(), [](auto a, auto b) { return a.second < b.second; });

    int ans = 0;
    int n = arr.size();
    int toDelete = max(0, n - k);
    for (int i = 0; i < toDelete; i++) {
      ans += arr[i].second;
    }
    return ans;
  }
};

int main() {
  string s = "yyyzz";
  int k = 1;

  Solution sol;
  cout << sol.minDeletion(s, k) << endl;

  return 0;
}
