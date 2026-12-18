#include <iostream>
#include <vector>
using namespace std;

int singleElementInSortedArray(vector<int> &nums)
{
    int st = 0;
    int end = nums.size() - 1;
    while (st <= end)
    {
        int mid = st + (end - st) / 2;
        if(nums[mid-1] != nums[mid] && nums[mid] != nums[mid+1]) {
            return mid;
        }
        if(mid%2 == 0) {
            if(nums[mid-1] == nums[mid]) {
                end = mid - 1;
            } else {
                st = mid + 1;
            }
        } else {
            if(nums[mid-1] == nums[mid]) {
                st = mid + 1;
            } else {
                end = mid - 1;
            }
        }
    }
    return -1;
}

int main()
{
    vector<int> nums = {1, 1, 2, 2, 3, 4, 4}; // size = 7
                    //  0, 1, 2, 3, 4, 5, 6
    cout << singleElementInSortedArray(nums);
    return 0;
}