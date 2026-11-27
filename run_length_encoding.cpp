#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    getline(cin, s);

    int n=s.length();
    for(int i=0; i<=n-1;){
        char tmp = s[i];
        int cnt=0;
        while(tmp == s[i]){
            cnt++;
            i++;
        }
        cout<<cnt<<tmp;
    }
}