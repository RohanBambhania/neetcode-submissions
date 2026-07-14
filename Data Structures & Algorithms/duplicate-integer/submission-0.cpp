class Solution {
public:
    bool hasDuplicate(std::vector<int>& nums) {

    std::unordered_set<int> uniques {};

    for (int i = 0; i < nums.size(); i++) {
        uniques.insert(nums.at(i));

    }

    return (uniques.size() != nums.size());

}
};