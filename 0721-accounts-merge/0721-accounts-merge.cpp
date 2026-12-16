class Solution {
public:
    string find(string s, unordered_map<string,string>& parent) {
        while (parent[s] != s) { parent[s] = parent[parent[s]]; s = parent[s]; }
        return s;
    }
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        unordered_map<string,string> parent, emailToName;
        for (auto& acc : accounts) {
            for (size_t i = 1; i < acc.size(); i++) {
                if (!parent.count(acc[i])) parent[acc[i]] = acc[i];
                emailToName[acc[i]] = acc[0];
            }
        }
        for (auto& acc : accounts) {
            if (acc.size() < 2) continue;
            string r1 = find(acc[1], parent);
            for (size_t i = 2; i < acc.size(); i++) {
                string r2 = find(acc[i], parent);
                if (r1 != r2) parent[r2] = r1;
            }
        }
        unordered_map<string, set<string>> unions;
        for (auto& kv : parent) unions[find(kv.first, parent)].insert(kv.first);
        vector<vector<string>> result;
        for (auto& u : unions) {
            vector<string> merged;
            merged.push_back(emailToName[u.first]);
            for (auto& e : u.second) merged.push_back(e);
            result.push_back(merged);
        }
        return result;
    }
};