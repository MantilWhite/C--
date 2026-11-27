#include <bits/stdc++.h>
using namespace std;

string s;
int n;
int cnt[200];

int main()
{
    freopen("blocks.in", "r", stdin);
    freopen("blocks.out", "w", stdout);
    
    cin>>n;
    for(int i=0; i<n; i++){
        cin>>s;
        int a[200]{};
        int b[200]{};
        for(int j=0; j<s.length(); j++){
            a[int(s[j])]++;
        }
        cin>>s;
        for(int j=0; j<s.length(); j++){
            b[int(s[j])]++;
        }
        for(int i=97; i<=122; i++){
            cnt[i]+=max(a[i], b[i]);
        }
    }
    for(int i=97; i<=122; i++){
        cout<<cnt[i]<<endl;
    }
}