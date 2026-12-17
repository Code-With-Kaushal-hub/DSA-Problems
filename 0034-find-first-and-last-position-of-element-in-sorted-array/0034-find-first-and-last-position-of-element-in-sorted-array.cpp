
class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int l = 0;
        int h = nums.size() - 1;

        // First occurrence
        while(l <= h) {
            int mid = l + (h - l) / 2;

            if(nums[mid] < target) {
                l = mid + 1;
            }
            else {
                h = mid - 1;
            }
        }

        int low = l;

        l = 0;
        h = nums.size() - 1;

        // Last occurrence
        while(l <= h) {
            int mid = l + (h - l) / 2;

            if(nums[mid] <= target) {
                l = mid + 1;
            }
            else {
                h = mid - 1;
            }
        }

        int high = h;

        if(low >= nums.size() || nums[low] != target) {
            return {-1, -1};
        }

        return {low, high};
    }
};
