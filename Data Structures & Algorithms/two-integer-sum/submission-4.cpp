class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> numbers;
        for (int i = 0; i < nums.size(); ++i) {
            int num2 = target - nums[i];
            if (numbers.contains(num2)) {
                return {numbers[num2], i};
            }
            numbers[nums[i]] = i;
        }
        return {};
    }
};
