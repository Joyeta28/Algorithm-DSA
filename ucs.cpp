#include<bits/stdc++.h>
using namespace std;

void ucs(int src, int n, vector<vector<pair<int,long long>>>&adj, vector<int>&dis,  vector<int>&parent){
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>>pq;

    dis[src] = 0;
    pq.push({0,src});

    while(!pq.empty()){
        auto [cost, node] =  pq.top();
        pq.pop();

        if(cost >  dis[node]) continue;

        if(node == n)  return;

        for(auto [v,w]: adj[node]){
            if(cost + w < dis[v]){
                parent[v] = node;
                dis[v] = cost  + w;
                pq.push({dis[v],v});
            }
        }
    }

}


int main(){
    int t;
    cin>> t;
    while(t--){
        int n,m;
        cin>>n>>m;

        vector<vector<pair<int,long long>>>adj(n);
        vector<int>parent(n,-1);

        for(int i=0;i<m;i++){
            int u,v,w;
            cin>>u>>v>>w;
            u--,v--;
            adj[u].push_back({v,w});
        }

        vector<int>dis(n,10e8);

        ucs(0,n-1,adj,dis,parent);
        if(dis[n-1] == 10e8){
            cout<<"Impossible"<<endl;
        }
        else{
            cout<<dis[n-1]<<endl;
        }

        int goal = n-1;


        vector<int>path;

        while(goal != -1){
            path.push_back(goal);
            goal = parent[goal];
        }
        reverse(path.begin(),path.end());

        for(int i= 0; i< path.size(); i++){
            cout<<path[i]+1<<" ";
        }
        cout<<endl;
    }
}
