
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        unordered_map<int, int> freq;

        // Count frequency
        for (int num : nums) {
            freq[num]++;
        }

        // Bucket: index represents frequency
        vector<vector<int>> bucket(nums.size() + 1);

        for (auto& it : freq) {
            bucket[it.second].push_back(it.first);
        }

        vector<int> ans;

        // Collect elements from highest frequency
        for (int i = bucket.size() - 1; i >= 1; i--) {

            for (int num : bucket[i]) {
                ans.push_back(num);

                if (ans.size() == k) {
                    return ans;
                }
            }
        }

        return ans;
    }
};
