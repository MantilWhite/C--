#include <bits/stdc++.h>
using namespace std;

set<int> s;

int main()
{
    int n;
    cin>>n;
    for(int i=0; i<n; i++){
        int x;
        cin>>x;
        s.insert(x);
    }
    int cnt=0;
    for(int element : s){
        cnt++;
    }
    cout<<cnt;
}