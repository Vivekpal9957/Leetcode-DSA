class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int n = nums.size();
        int i = 0;

        while (i < n) {
            int correctIdx = nums[i] - 1;

            if (nums[i] != nums[correctIdx]) {
                swap(nums[i], nums[correctIdx]);
            } else {
                if (i != correctIdx)  // duplicate found
                    return nums[i];
                i++;
            }
        }
        return -1;
    }
};
