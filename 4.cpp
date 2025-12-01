// 3Sum problem
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<vector<int>> threeSum(vector<int>& nums) {
    vector<vector<int>> result;

     sort(nums.begin(), nums.end());//sort array 

    int n = nums.size();
    for (int i = 0; i < n; i++) {
        // Skip duplicate values for nums[i]
        if (i > 0 && nums[i] == nums[i - 1])
            continue;
        int left = i + 1; // pointer starting after i
        int right = n - 1;// pointer at end of array

        while (left < right) {
            int sum = nums[i] + nums[left] + nums[right];

            if (sum == 0) {
                result.push_back({nums[i], nums[left], nums[right]});
                // Skip duplicate values for left pointer
                while (left < right && nums[left] == nums[left + 1])
                    left++;
                // Skip duplicate values for right pointer
                while (left < right && nums[right] == nums[right - 1])
                    right--;

                left++;
                right--;
            }
            else if(sum<0){
                left++;
            }
            else{
                right--;
            }
        }
    }
    return result;
}
int main() {
    vector<int> nums = {-1, 0, 1, 2, -1, -4};

    vector<vector<int>> ans = threeSum(nums);

    cout << "Unique triplets with sum = 0:\n";
    for (auto &triplet : ans) {
        cout << "(" << triplet[0] << ", " << triplet[1] << ", " << triplet[2] << ")\n";
    }

    return 0;
}

