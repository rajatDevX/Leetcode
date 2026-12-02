
class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {

       vector<vector<pair<int,int>>> adj(n+1);

       for(auto &edge : times) {
            int u = edge[0];
            int v = edge[1];
            int wt = edge[2];

            adj[u].push_back({v, wt});
       }

       vector<int> dist(n+1, INT_MAX);
       dist[k] = 0;

       priority_queue<
            pair<int,int>,
            vector<pair<int,int>>,
            greater<pair<int,int>>
       > pq;

       pq.push({0, k});

       while(!pq.empty()) {

            auto it = pq.top();
            pq.pop();

            int dis = it.first;
            int node = it.second;

            if(dis > dist[node]) continue;

            for(auto &edge : adj[node]) {

                int adjNode = edge.first;
                int wt = edge.second;

                if(dis + wt < dist[adjNode]) {

                    dist[adjNode] = dis + wt;

                    pq.push({dist[adjNode], adjNode});
                }
            }
       }

       int ans = 0;

       for(int i = 1; i <= n; i++) {

            if(dist[i] == INT_MAX) {
                return -1;
            }

            ans = max(ans, dist[i]);
       }

       return ans;
    }
};
