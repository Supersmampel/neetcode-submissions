#include <set>

class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::set<int> total;
        for (int num : nums) {
            if (total.contains(num)) return true;
            total.insert(num);
        }
        return false;
    }
};