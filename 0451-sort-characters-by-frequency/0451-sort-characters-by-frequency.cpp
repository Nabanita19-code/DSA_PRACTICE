class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> freq;

        
        for (char ch : s) {
            freq[ch]++;
        }

        
        vector<pair<char, int>> v;

        for (auto p : freq) {
            v.push_back({p.first, p.second});
        }

        
        sort(v.begin(), v.end(),
             [](auto a, auto b) {
                 return a.second > b.second;
             });

        
        string ans = "";

        for (auto p : v) {
            ans += string(p.second, p.first);
        }

        return ans;
    }
};  