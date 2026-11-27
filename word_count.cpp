#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    string s;
    getline(cin, s);
 
    int count=0;
    int len = s.length();
    for(int i=0; i<=len-1;){
        int kt=0;
        int j=i;
        for(j; j<=len-1; j++){
            if((int)s[j]!=32) kt++;
            else break;
            if(kt==1) count++;
        }
        i=j+1;
    }
    cout<<count;
}