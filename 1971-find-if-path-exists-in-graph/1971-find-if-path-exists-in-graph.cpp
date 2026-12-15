class Solution {
public:
    
    void addEdge(vector<list<int>> &g, int u, int v) {
        g[u].push_back(v);
        g[v].push_back(u);
    }

    bool bfs(vector<list<int>> &g, int source, int destination) {
        vector<bool> arr(g.size(), false);

        queue<int> q;

        q.push(source);
        arr[source] = true;

        while(!q.empty()) {

            int curr = q.front();
            q.pop();

            if(curr == destination) {
                return true;
            }

            for(int p : g[curr]) {
                if(!arr[p]) {
                    arr[p] = true;
                    q.push(p);
                }
            }

            
        }
        return false;
    }
    


    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        
        vector<list<int>> g(n);

         for (int i = 0; i < edges.size(); i++) {
            addEdge(g, edges[i][0], edges[i][1]);
        }

        return bfs(g, source, destination);

    }
};