class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        unordered_map<int, int> mp;

        mp[0] = -1;

        int prefixSum = 0;
        int maxLength = 0;

        for (int i = 0; i < nums.size(); i++) {

            if (nums[i] == 0) {
                prefixSum--;
            } else {
                prefixSum++;
            }

            if (mp.count(prefixSum)) {
                int length = i - mp[prefixSum];
                maxLength = max(maxLength, length);
            } 
            else {
                mp[prefixSum] = i;
            }
        }

        return maxLength;
    }
};
