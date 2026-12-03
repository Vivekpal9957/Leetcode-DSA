class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k = k % n;
        k = n-k;

        vector<int> temp;

        // Store first k elements
        for(int i = 0; i < k; i++) {
            temp.push_back(nums[i]);
        }

        // Your shifting method
        for(int i = k; i < n; i++) {
            nums[i-k] = nums[i];
        }

        // Place stored elements at end
        for(int i = n-k; i < n; i++) {
            nums[i] = temp[i-(n-k)];
        }
    }
};