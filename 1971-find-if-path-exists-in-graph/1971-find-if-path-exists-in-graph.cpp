class Solution {
public:
    bool validPath(int n, vector<vector<int>>& V, int u, int v) {
        if (u == v) return true;
        vector<vector<int>> l(n);
        for (auto edge : V) {
            int a = edge[0];
            int b = edge[1];

            l[a].push_back(b);
            l[b].push_back(a);
        }
        queue<int>Q;
        vector<bool>vis(n,false);
        Q.push(u);
        vis[u]=true;
        while(Q.size()>0){
            int u=Q.front();
            Q.pop();
             if (u == v) return true;
            for(int v:l[u]){
                if(!vis[v]){
                    vis[v]=true;
                        Q.push(v);
                }
            }
        }
        return false;
    }
};