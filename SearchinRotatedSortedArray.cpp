#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int target = 5;
    vector<int> nums = {7, 8, 10, -2, -1, 0, 5};
                     // 0  1   2   3   4  5  6

    int st = 0, end = nums.size() - 1;
    int ans = -1;

    while(st <= end) {
        int mid = st + (end - st) / 2;
        if(target == nums[mid]) {
            ans = mid;
        }
        if(nums[st] <= nums[mid]) { // if left side is sorted
            if(nums[st] <= target && target <= nums[mid]) {
                end = mid - 1;
            } else {
                st = mid + 1;
            }
        }
        else { // if right side is sorted
            if(nums[mid] <= target && target <= nums[end]) {
                st = mid + 1;
            } else {
                end = mid - 1;
            }
        }
    }
    cout << ans;
    return 0;
}
