#include<bits/stdc++.h>
using namespace std;

#define INF 1e9

void AStar(int src,int goal,vector<vector<pair<int,int>>>&adj, vector<int>&heuristic, vector<int>&gCost){
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>>pq;

    gCost[src] = 0;
    pq.push({heuristic[src],src});

    while(!pq.empty()){
        auto [f,node] = pq.top();
        pq.pop();

        if(node == goal){
            cout<<"Reached goal"<<endl;
            cout<<"cost "<<gCost[node]<<endl;
            return;
        }

        if(f != gCost[node] + heuristic[node]) continue;

        for(auto [u,w] : adj[node]){
            if(gCost[node] + w < gCost[u]){
                gCost[u] =  gCost[node] + w;
                pq.push({gCost[u]+ heuristic[u],u});
            }

        }
    }
      cout << "Goal not reachable\n";
}

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;

        int src,goal;
        cin>>src>>goal;

        vector<vector<pair<int,int>>>adj(n);

        for(int i=0;i<m;i++){
            int u,v,w;
            cin>>u>>v>>w;
            adj[u].push_back({v,w});
            adj[v].push_back({u,w});
        }

        vector<int>heuristic(n);
        for(int i=0;i<n;i++){
            cin>>heuristic[i];
        }

        vector<int>dis(n,INF);

        AStar(src,goal,adj,heuristic,dis);
    }

}
