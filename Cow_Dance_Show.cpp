#include <bits/stdc++.h>
using namespace std;

int N, Tmax;
map<int, int> d;

int main(){
    freopen("cowdance.in", "r", stdin);
    freopen("cowdance.out", "w", stdout);

    cin>>N>>Tmax;
    int t[N+1];
    for(int i=1; i <= N; i++){
        cin>>t[i];
        d[i] = t[i];
    }

    
    return 0;
}
