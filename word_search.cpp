#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,m;
    cin>>n>>m;
    char a[51][51];
    for(int i=1; i<=n; i++) for(int j=1; j<=m; j++) cin>>a[i][j];
    string str;
    cin>>str;

for(int l=1; l<=2; l++){
    int len = str.length();
    //check hang
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m-len+1; j++){
            //comparison
            int kt=1;
            for(int xstr=0; xstr<len; xstr++){
                if(a[i][j+xstr]!=str[xstr]){
                    kt=0;
                    break;
                }
            }
            if(kt){
                cout<<"YES";
                return 0;
            }
        }
    }

    //check cot
    for(int j=1; j<=m; j++){
        for(int i=1; i<=n-len+1; i++){
            //comparison
            int kt=1;
            for(int xstr=0; xstr<len; xstr++){
                if(a[i+xstr][j]!=str[xstr]){
                    kt=0;
                    break;
                }
            }
            if(kt){
                cout<<"YES";
                return 0;
            }
        }
    }
    reverse(str.begin(),str.end());
}
    cout<<"NO";
}