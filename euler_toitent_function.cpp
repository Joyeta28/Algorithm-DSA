// Online C++ compiler to run C++ program online
#include <bits/stdc++.h>
using namespace std;

const int Max=1e6+9;
vector<int>phi(Max);

void totient(){
    for(int i=1;i<Max;i++){
        phi[i]=i;
    }
    for(int i=2;i<Max;i++){
        if(phi[i]==i){
            for(int j=i;j<Max;j+=i){
                phi[j]-=phi[j]/i;
            }
        }
    }
}

int main() {
    int t;
    cin>>t;
    totient();
    while(t--){
        int n;
        cin>>n;
        cout<<phi[n]<<endl;
    }
    return 0;
}
