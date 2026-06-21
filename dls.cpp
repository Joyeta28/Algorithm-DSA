#include<bits/stdc++.h>
using namespace std;

bool dls(int src,int goal,int depth,vector<vector<int>>&adj, vector<int>&vis){

    vis[src] = 1;

    if(src == goal) return true;

    if(depth == 0){
        return false;
    }

    for(auto u : adj[src]){
        if(!vis[u]){
            if(dls(u,goal,depth-1,adj,vis)){
                return true;
            }
        }
    }

    return false;
}

int main(){
    int t;
    cin>>t;

    while(t--){
        int n,m;
        cin>>n>>m;
        int depth;
        cin>>depth;

        vector<vector<int>>adj(n);
        vector<int>vis(n,0);

        for(int i=0;i<m;i++){
            int u,v;
            cin>>u>>v;
            u--,v--;
            adj[u].push_back(v);
        }

        if(dls(0,n-1,depth,adj,vis)){
            cout<<"found in depth "<<depth<<endl;
        }
        else{
            cout<<"not found"<<endl;
        }

    }
}
