class Solution {
public:
    int thirdMax(vector<int>& nums) {
        int largest = INT_MIN;
        int secondLargest = INT_MIN;
        int thirdLargest = INT_MIN;

        bool hasLargest = false;
        bool hasSecond = false;
        bool hasThird = false;

        for (int i = 0; i < nums.size(); i++) {

            if ((hasLargest && nums[i] == largest) ||
                (hasSecond && nums[i] == secondLargest) ||
                (hasThird && nums[i] == thirdLargest)) {
                continue;
            }

            if (!hasLargest || nums[i] > largest) {
                thirdLargest = secondLargest;
                hasThird = hasSecond;

                secondLargest = largest;
                hasSecond = hasLargest;

                largest = nums[i];
                hasLargest = true;
            }
            else if (!hasSecond || nums[i] > secondLargest) {
                thirdLargest = secondLargest;
                hasThird = hasSecond;

                secondLargest = nums[i];
                hasSecond = true;
            }
            else if (!hasThird || nums[i] > thirdLargest) {
                thirdLargest = nums[i];
                hasThird = true;
            }
        }

        if (hasThird) {
            return thirdLargest;
        }

        return largest;
    }
};