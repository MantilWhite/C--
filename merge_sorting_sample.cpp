#include <bits/stdc++.h>
using namespace std;

int n;
int a[1000];
void combine(int a[],int l,int m,int r){
    int tmp[r-l+1];
//    cout<<'#'<<l<<' '<<m<<' '<<r<<'\n';
//    cout<<"previous A\n";
//    for(int i=l;i<=r;i++)cout<<a[i]<<' ';
//    cout<<endl;
    int i = l,j = m+1,k=0;
    while(i <= m && j <= r){
        if(a[i] < a[j]){
            tmp[k] = a[i];
            i++;
        }
        else {
            tmp[k] = a[j];
            j++;
        }
        k++;
    }
    while(i <= m)tmp[k] = a[i],i++,k++;
    while(j <= r)tmp[k] = a[j],j++,k++;
    // k = l+r;
//    cout<<"tmp : \n";
//    for(int i=0;i<k;i++)cout<<tmp[i]<<' ';
//    cout<<'\n';
//    cout<<"After merge A:\n";
    for(int i = 0;i<k;i++){
        a[i+l] = tmp[i];
    }
//    for(int i=l;i<=r;i++)cout<<a[i]<<' ';
//    cout<<endl;
}
void merge_sort(int a[],int l,int r){

    if(r==l)return;
    int m = (l+r)/2;
    merge_sort(a,l,m);
    merge_sort(a,m+1,r);
    combine(a,l,m,r);
}
int main(){


    cin>>n;
    for(int i = 1;i <= n;i++)cin>>a[i];
    merge_sort(a,1,n);
    for(int i=1;i<=n;i++)cout<<a[i]<<' ';
}