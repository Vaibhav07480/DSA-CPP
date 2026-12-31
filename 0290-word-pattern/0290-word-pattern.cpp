class Solution {
public:
    bool wordPattern(string pattern, string s) {

        vector<string> v;
        stringstream ss(s);
        string word;

        while (ss >> word) {
            v.push_back(word);
        }

        if (pattern.size() != v.size()) return false;

        unordered_map<char, string> m;
        unordered_map<string, char> m2;

        for (int i = 0; i < pattern.size(); i++) {

            if (m.find(pattern[i]) != m.end()) {
                if (m[pattern[i]] != v[i]) return false;
            }

            if (m2.find(v[i]) != m2.end()) {
                if (m2[v[i]] != pattern[i]) return false;
            }

            m[pattern[i]] = v[i];
            m2[v[i]] = pattern[i];
        }

        return true;
    }
};