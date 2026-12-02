class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int, int> mpp;
        int maxlength = 0;
        for(int i = 0; i<nums.size(); i++){
            int left;
            int right;

            if(mpp.find(nums[i]) != mpp.end()) continue;

            left = mpp.count(nums[i] - 1)? mpp[nums[i] - 1]: 0;
            right = mpp.count(nums[i] + 1)? mpp[nums[i] + 1]: 0;
            
            int sum = left + right +1;
            mpp[nums[i]] = sum;
            mpp[nums[i] - left] = sum;
            mpp[nums[i] + right] = sum;
             maxlength = max(maxlength, sum);

        }
        return maxlength;
    }
};
