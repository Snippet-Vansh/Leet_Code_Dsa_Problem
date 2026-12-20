#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

vector<int> twoSum(vector<int>& nums, int target) {
    unordered_map<int, int> seen;   // number -> index

    for (int i = 0; i < nums.size(); i++) {
        int need = target - nums[i];

        if (seen.count(need)) {          // have we seen the partner before?
            return {seen[need], i};
        }
        seen[nums[i]] = i;               // remember this number
    }
    return {};
}

int main() {
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;

    vector<int> result = twoSum(nums, target);

    if (result.empty()) {
        cout << "No solution found" << endl;
    } else {
        cout << "Indices: " << result[0] << ", " << result[1] << endl;
    }
    return 0;
}