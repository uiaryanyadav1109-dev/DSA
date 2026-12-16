class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long first = 0, second = 0;
        for (int num : nums) {
            long long x = abs((long long)num);

            if (x >= first) {
                second = first;
                first = x;
            }
            else if (x > second) {
                second = x;
            }
        }
        return first * second * 100000LL;
    }
};