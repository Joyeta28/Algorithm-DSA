#include <bits/stdc++.h>
using namespace std;

const int M = 100000000;
bitset<M + 1> primes;
int main() {
    
    primes.set();     
    primes[0] = 0;
    primes[1] = 0;
    vector<int>v;
    for (int i = 2;1LL * i * i <= M; i++) {
        if (primes[i]) {
            for (long long j = 1LL * i * i; j <= M; j += i) {
                primes[j] = 0;
            }
        }
    }

    
    v.push_back(-1);
     for (int i = 2; i <= M; i++) { 
         if(primes[i]){
             v.push_back(i);
         }
      }
      for(int i=1;i<v.size();i+=100){
          cout<<v[i]<<"\n";
      }
} 
