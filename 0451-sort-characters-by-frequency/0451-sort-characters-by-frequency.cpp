
class Solution {
public:
    typedef pair<char, int> P;

    struct lambda {
        bool operator()(P &p1, P &p2) {
            return p1.second < p2.second;
        }
    };

    string frequencySort(string s) {

        priority_queue<P, vector<P>, lambda> pq;

        unordered_map<char, int> mp;

        // Step 1: Calculate frequency
        for (char &ch : s) {
            mp[ch]++;
        }

        // Step 2: Insert into Max Heap
        for (auto &it : mp) {
            pq.push({it.first, it.second});
        }

        // Step 3: Build answer
        string result = "";

        while (!pq.empty()) {
            P temp = pq.top();
            pq.pop();

            result += string(temp.second, temp.first);
        }

        return result;
    }
};
