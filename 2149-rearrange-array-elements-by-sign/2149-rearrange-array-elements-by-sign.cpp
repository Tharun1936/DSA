class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> pos, neg;
        vector<int> ans;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] >= 0)
                pos.push_back(nums[i]);
            else
                neg.push_back(nums[i]);
        }

        int posIdx = 0, negIdx = 0;
        int i = 0;
        while (posIdx < pos.size() && negIdx < neg.size()) {
            if (i % 2 == 0)
                ans.push_back(pos[posIdx++]);
            else 
                ans.push_back(neg[negIdx++]);
            i++;
        }

        while (posIdx < pos.size())
            ans.push_back(pos[posIdx++]);

        while (negIdx < neg.size())
            ans.push_back(neg[negIdx++]);

        return ans;
    }
};