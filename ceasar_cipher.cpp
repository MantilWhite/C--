#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s1;
    getline(cin, s1);
    int k;
    cin>>k;

    char a[52];
    a[0]='a';a[1]='b';a[2]='c';a[3]='d';a[4]='e';a[5]='f';a[6]='g';a[7]='h';a[8]='i';a[9]='j';
    a[10]='k';a[11]='l';a[12]='m';a[13]='n';a[14]='o';a[15]='p';a[16]='q';a[17]='r';a[18]='s';a[19]='t';
    a[20]='u';a[21]='v';a[22]='w';a[23]='x';a[24]='y';a[25]='z';
    a[26]='a';a[27]='b';a[28]='c';a[29]='d';a[30]='e';a[31]='f';a[32]='g';a[33]='h';a[34]='i';a[35]='j';
    a[36]='k';a[37]='l';a[38]='m';a[39]='n';a[40]='o';a[41]='p';a[42]='q';a[43]='r';a[44]='s';a[45]='t';
    a[46]='u';a[47]='v';a[48]='w';a[49]='x';a[50]='y';a[51]='z';

    for(int i=0; i<=s1.length()-1; i++){
        if((int)s1[i]!=32){
            for(int j=0; j<=25; j++){
                if((int)s1[i]==(int)a[j]){
                    cout<<a[j+k];
                    break;
                }
            }
        }
        else cout<<" ";
    }
}