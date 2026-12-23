class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> ans;
        int count = 1;

        sort(nums.begin(), nums.end());

        for(int i = 1; i < nums.size(); i++) {
            if(nums[i] == nums[i-1]) {
                count++;
            }
            else {
                if(count > nums.size() / 3) {
                    ans.push_back(nums[i-1]);
                }
                count = 1;
            }
        }
        if(count > nums.size() / 3) {
            ans.push_back(nums[nums.size()-1]);
        }

        return ans;
    }
};