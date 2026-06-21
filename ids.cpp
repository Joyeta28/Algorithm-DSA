#include<bits/stdc++.h>
using namespace std;

bool dls(int src,int goal,int depth, vector<vector<int>>&adj, vector<int>&vis){
    vis[src] = 1;

    if(src == goal) {
        return true;
    }

    if(depth == 0) {
        return false;
    }

    for(auto u:adj[src]){
        if(!vis[u]){
            if(dls(u,goal,depth-1,adj,vis)){
                return true;
            }
        }
    }
    return false;
}

void ids(int src,int goal,int depth, vector<vector<int>>&adj,int n){
    for(int i=0;i<=depth;i++){
        vector<int>vis(n,0);
         if(dls(0,n-1,i,adj,vis)){
            cout<<"found in depth"<<depth<<endl;
            return;
        }
    }
    cout<<"not found"<<endl;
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


        for(int i=0;i<m;i++){
            int u,v;
            cin>>u>>v;
            u--,v--;
            adj[u].push_back(v);
        }

       ids(0,n-1,depth,adj,n);
    }
}
