#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, m;
    cin>>n>>m;
    set<int> side[n+1];
    for(int i = 0; i < m; i++){
        int angle1, angle2;
        cin>>angle1>>angle2;
        side[angle1].insert(angle2);
        side[angle2].insert(angle1);
    }

    // for(int i = 1; i <= n; i++){
    //     cout<<"Danh sach canh "<<i<<" la: ";
    //     for(auto itr = side[i].begin(); itr != side[i].end(); ++itr){
    //         cout<<*itr<<" ";
    //     }
    //     cout<<endl;
    // }
    
    int color[n+1] = {0};

    color[1] = 1;

    for(int i = 2; i <= n; i++){
        set<int> used_color;
        for(auto it = side[i].begin(); it != side[i].end(); ++it){
            if(color[*it] != 0){
                used_color.insert(color[*it]);
            }
        }
        for(int j = 1; j <= n; j++){
            if(used_color.count(j) == 0){
                color[i] = j;
                break;
            }
        }
    }

    for(int i = 1; i <= n; i++){
        cout<<i<<" [fillcolored="<<color[i]<<"]"<<endl;
    }

    return 0;
}