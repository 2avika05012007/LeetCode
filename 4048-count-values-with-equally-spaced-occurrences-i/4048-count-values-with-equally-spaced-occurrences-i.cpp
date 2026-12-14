class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        unordered_map<int, vector<int>> m;
        int ans = 0;
        for(int i = 0; i < nums.size(); i++) {
            m[nums[i]].push_back(i);
        }
        for(auto it : m) {
            if(it.second.size() == 3) {
                int i = it.second[0];
                int j = it.second[1];
                int k = it.second[2];

                if((j - i) == (k - j)) {
                    ans++;
                }
            }
        }

        return ans;
    }
};
