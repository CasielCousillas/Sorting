#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

// Metodo Hoare (Pro)
class Solution {
public:
vector<int> sortArray(vector<int>& nums) {
  divide(nums, 0, nums.size() - 1);
  return nums;
}

private:
void divide(vector<int>& nums, int low, int high) {
  // Esto controla el caso de 1 y 2 elementos. Hace swap si son dos.
  if (high <= low + 1) {
    if (high == low + 1 && nums[high] < nums[low])
      swap(nums[low], nums[high]);
    return;
  }

  int pivot = partition(nums, low, high);
  divide(nums, low, pivot - 1);
  divide(nums, pivot + 1, high);
  return;
}

int partition(vector<int>& nums, int low, int high) {
  int mid = low + (high - low) / 2;
  swap(nums[mid], nums[low + 1]);

  if (nums[low] > nums[high])
    swap(nums[low], nums[high]);
  if (nums[low + 1] > nums[high])
    swap(nums[low + 1], nums[high]);
  if (nums[low] > nums[low + 1])
    swap(nums[low + 1], nums[low]);

  int pivot = nums[low + 1];
  int i = low + 1;
  int j = high;

  while (true) {
    while (nums[++i] < pivot);
    while (nums[--j] > pivot);
    if (i > j)
      break;
    swap(nums[i], nums[j]);
  }

  swap(nums[low + 1], nums[j]);

  return j;
}
};


// Metodo Lomuto (Noob)
class Solution {
private:
void divide(vector<int>& nums, int low, int high){
  if(high < low) return;

  int pivot = partition(nums, low, high);
  divide(nums, low, pivot-1);
  divide(nums, pivot+1, high);
  return;
}

int partition(vector<int>& nums, int low, int high){
  int pivot = nums[high];
  
  for(int j = low; j < high; j++){
    if(nums[j] < pivot){
      swap(nums[j], nums[low]);
      low++;
    }
  }
  
  swap(nums[low], nums[high]);

  return low;
}

public:
  vector<int> sortArray(vector<int>& nums) {
    divide(nums, 0, nums.size()-1);
    return nums;
  }
};

int main(){

}