class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>mp;

        for(auto edge:edges){
            int u = edge[0];
            int v = edge[1];

            mp[u]++;
            mp[v]++;
        }

        for(auto pair:mp){
            if(pair.second == edges.size()){
                return pair.first;
            }
        }

        return -1;
    }
};