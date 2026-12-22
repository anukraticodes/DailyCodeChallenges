class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        if (intervals.empty()) return {};

        vector<pair<int, int>> events;
        events.reserve(intervals.size() * 2);

        for (const auto& iv : intervals) {
            events.push_back({iv[0], 1});
            events.push_back({iv[1], -1});
        }

        sort(events.begin(), events.end(), [](const auto& a, const auto& b) {
            if (a.first != b.first) return a.first < b.first;
            return a.second > b.second; // +1 before -1 so touching intervals merge
        });

        vector<vector<int>> ans;
        int active = 0;
        int current_start = 0;

        for (const auto& [pos, delta] : events) {
            if (active == 0) {
                current_start = pos;
            }
            active += delta;
            if (active == 0) {
                ans.push_back({current_start, pos});
            }
        }

        return ans;
    }
};