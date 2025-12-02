#include<bits/stdc++.h>
using namespace std;

vector<bool>v;

void sieve(int n){
    v.assign(n+1,true);
    v[1]=false;
    v[0]=false;
    for(int i=2;i*i<=n;i++){
        if(v[i]==1){
            for(int j=i*i;j<=n;j+=i){
                v[j]=false;
            }
        }
    }
}

int main(){
    int n;
    cin>>n;
    int count = 0;
    sieve(n);
    for(auto u:v){
        if(u==true){
            count++;
        }
    }
    cout<<count<<endl;
}
