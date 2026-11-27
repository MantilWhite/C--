#include <bits/stdc++.h>
using namespace std;

int n;
int a[10000];

void combine(int a[], int l, int m, int r){ //hàm sắp xếp 2 mảng nhỏ thành một mảng lớn
    int tmp[r-l+1];
    int k=0;
    int i=l,j=m+1;
    while(i<=m && j<=r){ //sắp xếp vào mảng lớn tmp
        if(a[i]<a[j]){
            tmp[k]=a[i];
            i++;
        }
        else{
            tmp[k]=a[j];
            j++;
        }
        k++;
    }
    while(i<=m){ //nếu mảng trái chưa nhập hết
        tmp[k]=a[i];
        i++;
        k++;
    }
    while(j<=r){ //nếu mảng phải chưa nhập hết
        tmp[k]=a[j];
        j++;
        k++;
    }
    for(int i=0; i<k; i++){
        a[i+l]=tmp[i];
    }
}

void merge_sort(int a[], int l, int r){ //hàm sắp xếp mảng lớn
    if(l==r) return;
    int m=(l+r)/2;
    merge_sort(a,l,m);
    merge_sort(a,m+1,r);
    combine(a,l,m,r);

}

int main()
{
    cin>>n;
    for(int i=1; i<=n; i++) cin>>a[i];
    merge_sort(a,1,n);
    for(int i=1; i<=n; i++)cout<<a[i]<<" ";

}