
class Solution {
public:
    long long maxScore(vector<int>& nums1, vector<int>& nums2, int k) {

        int n = nums1.size();

        vector<pair<int,int>> vec;

        for(int i = 0; i < n; i++) {
            vec.push_back({nums1[i], nums2[i]});
        }

        // Sort according to nums2 in descending order
        auto lambda = [&](auto &p1, auto &p2) {
            return p1.second > p2.second;
        };

        sort(begin(vec), end(vec), lambda);

        // Min heap
        priority_queue<int, vector<int>, greater<int>> pq;

        long long KSum = 0;

        for(int i = 0; i < k; i++) {
            KSum += vec[i].first;
            pq.push(vec[i].first);
        }

        long long result = KSum * vec[k-1].second;

        for(int i = k; i < n; i++) {

            KSum += vec[i].first - pq.top();

            pq.pop();

            pq.push(vec[i].first);

            result = max(result, KSum * vec[i].second);
        }

        return result;
    }
};
