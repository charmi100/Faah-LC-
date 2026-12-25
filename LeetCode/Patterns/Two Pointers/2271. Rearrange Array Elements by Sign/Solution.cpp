class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int i = 0 ;
        int j = 0;

        vector<int> ans;

        while(ans.size() < nums.size()){
            while(i < nums.size() && nums[i] < 0){
                i++;
            }
            while(j < nums.size() && nums[j] > 0){
                j++;
            }
            ans.push_back(nums[i]);
            ans.push_back(nums[j]);
            i++;
            j++;
        }
        return ans;
    }
};