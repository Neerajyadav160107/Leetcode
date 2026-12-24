class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int n = nums.size();
        int res = 0;
        // if no of elements is 1 , then the element itself is dominant
        if (n == 1) {
            return 1;
        }
        for (int i = 0; i < n; i++) {
            // for 1st element 
            if (i == 0) {
                if (nums[i] >= nums[i + 1]) {
                    res++;
                }
            }
            // for last element
            else if (i == n - 1) {
                if (nums[i] >= nums[i - 1]) {
                    res++;
                }
            }
            // for middle element : took the average and shifted 2 to the other side 
            else {
                if (nums[i]*2 >= nums[i - 1] + nums[i + 1]) {
                    res++;
                }
            }
        }
        return res;
    }
};