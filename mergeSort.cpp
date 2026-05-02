#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
  vector<int> sortArray(vector<int>& nums) {
    divide(nums, 0, nums.size() - 1);
    return nums;
  }

private:
void divide(vector<int>& nums, int l, int r) {
  if (l >= r)
    return;

  int mid = l + (r - l) / 2;
  divide(nums, l, mid);
  divide(nums, mid + 1, r);
  conques(nums, l, r, mid);
}

void conques(vector<int>& nums, int l, int r, int m) {
  int l1 = l, l2 = m + 1;
  vector<int> merge;

  while (l1 <= m && l2 <= r) {
    if (nums[l1] < nums[l2]) {
      merge.push_back(nums[l1++]);
    } else {
      merge.push_back(nums[l2++]);
    }
  }

  while (l1 <= m) {
    merge.push_back(nums[l1++]);
  }

  while (l2 <= r) {
    merge.push_back(nums[l2++]);
  }

  for (int i = 0; i < merge.size(); i++) {
    nums[i + l] = merge[i];
  }
}
};