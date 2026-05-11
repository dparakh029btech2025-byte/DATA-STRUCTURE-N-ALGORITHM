#include <bits/stdc++.h>
using namespace std;

int longestlength(int k,int a[],int n){
    int l=0,r=0,sum=0,m=0;
    while(r<n){
        sum=0;
        for(int i=l;i<=r;i++){
            sum=sum+a[i];
        }
        if (sum==k){
            m=(m>r-l+1)?m:r-l+1;
            r++;
        }
        else if(sum<k){
            r++;
        }
        else l++;
    }
    return m;
}
int main (){
    int n;
    cin>>n;
    int a[n];
    for (int i=0;i<n;i++){
        cin>>a[i];
    }
    int k;
    cin>>k;
    cout << longestlength(k,a,n);
}