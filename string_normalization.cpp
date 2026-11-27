#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    getline(cin, s);

    for(int i=0; i<=s.length()-1;){   //xoa cac khoang trong o dau
        if((int)s[i]!=32) break;
        s.erase(i, 1);
    }
    int j=0;
    for(int i=0; i<=s.length()-1;){
        j=i;
        for(j; j<=s.length()-1; j++){     //chuyen cac chu cai hoa -> thuong
            if((int)s[j]==32) break;
            if((int)s[j]>=65 && (int)s[j]<=90){
                s[j]=(char)((int)s[j]+32);
            }
        }
        if((int)s[i]>=97 && (int)s[i]<=122){     //chuyen chu cai dau tien thuong -> hoa
            s[i]=(char)((int)s[i]-32);
        }
        i=j+1;
        if((int)s[i]==32){     //xoa cac khoang trong o giua va cuoi
            for(i; i<=s.length()-1;){
                i=j;
                if((int)s[i+1]!=32) break;
                else{
                    s.erase(i, 1);
                }
            }
        }
    }
    if((int)s[j]==32){
        s.erase(j,1);
    }
    cout<<s;
}