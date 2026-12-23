
class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> freq;

        for (char c : s) {
            freq[c]++;
        }

        vector<int> counts;

        for (auto it : freq) {
            counts.push_back(it.second);
        }

        sort(counts.begin(), counts.end());

        int deletions = 0;
        int remove = counts.size() - k;

        for (int i = 0; i < remove; i++) {
            deletions += counts[i];
        }

        return deletions;
    }
};
