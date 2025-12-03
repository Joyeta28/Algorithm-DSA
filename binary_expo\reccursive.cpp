#include<bits/stdc++.h>
using namespace std;

int binary_expo(int a,int b){
    if(b==0) return 1;
    int res = binary_expo(a,b/2);
    int ans=1;
    //if odd
    if(b&1){
        return a*res*res;
    }
    else{
        return res*res;
    }
}


int main(){
    int a,b;
    cin>>a>>b;
    int ans = binary_expo(a,b);
    cout<<ans<<endl;
}
