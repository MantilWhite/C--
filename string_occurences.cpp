#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    getline(cin, s);
    string t;
    getline(cin, t);

    int count=0;
    if(t.length()>s.length()) cout<<"0";
    for(int i=0; i<=(s.length()-t.length()); i++){
        int kt=1;
        for(int j=0; j<=t.length()-1; j++){
            if((int)t[j]!=(int)s[i+j]){
                kt=0;
                break;
            }
        }
        if(kt==1) count++;
    }
    cout<<count;
}