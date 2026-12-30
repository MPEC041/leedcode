
class Solution {
public:
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {

        vector<vector<int>> ans;

        priority_queue<
            pair<int, pair<int,int>>,
            vector<pair<int, pair<int,int>>>,
            greater<pair<int, pair<int,int>>>
        > pq;

        if (nums1.empty() || nums2.empty())
            return ans;

        pq.push({nums1[0] + nums2[0], {0, 0}});

        while (k-- && !pq.empty()) {

            auto top = pq.top();
            pq.pop();

            int i = top.second.first;
            int j = top.second.second;

            ans.push_back({nums1[i], nums2[j]});

            if (j + 1 < nums2.size()) {
                pq.push({nums1[i] + nums2[j + 1], {i, j + 1}});
            }

            if (j == 0 && i + 1 < nums1.size()) {
                pq.push({nums1[i + 1] + nums2[j], {i + 1, j}});
            }
        }

        return ans;
    }
};
