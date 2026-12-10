
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int, int> mp;

        // Step 1: Store numbers with their positions
        for(int i = 0; i < nums.size(); i++) {
            int number = nums[i];
            mp[number] = i;
        }

        // Step 2: Apply all operations
        for(int i = 0; i < operations.size(); i++) {

            // Step 3: Get old and new number
            int oldVal = operations[i][0];
            int newVal = operations[i][1];

            // Step 4: Find old number position
            int index = mp[oldVal];

            // Step 5: Replace old number with new number
            nums[index] = newVal;

            // Step 6: Update map
            mp[newVal] = index;

            // Remove old number from map
            mp.erase(oldVal);
        }

        // Step 7: Return updated array
        return nums;
    }
};
