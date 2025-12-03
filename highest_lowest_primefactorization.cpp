#include<bits/stdc++.h>
using namespace std;

int n=1e7+10;
vector<bool>primes;
vector<int>lp(n),hp(n);


int main(){
    primes.assign(n,true);
    primes[0]=false;
    primes[1]=false;
    for(int i=2;i*i<=n;i++){
        if(primes[i]==true){
            lp[i]=hp[i]=i;
            for(int j=i*2;j<=n;j+=i){
                primes[j]=false;
                hp[j]=i;
                if(lp[j]==0) lp[j]=i;
            }
        }
    }
    /*for(int i=1;i<=100;i++){
       cout<<lp[i]<<" "<<hp[i]<<endl;
    }*/
    int n;
    cin>>n;
    vector<int>primefactor;
    while(n>1){
        int pf = hp[n];
        while(n%pf==0){
            n/=pf;
            primefactor.push_back(pf);
        }
    }
    for(auto p:primefactor){
        cout<<p<<" ";
    }
}
