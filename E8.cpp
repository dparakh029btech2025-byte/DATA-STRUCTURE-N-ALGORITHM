#include <iostream>
using namespace std;

void ls(int a[],int n,int k){
    int i=0;
    for (i=0;i<n;i++){
        if(a[i]==k){
            cout<<"element found at index "<<i<<endl;
            break;
        }
    }
    if (i==n) cout<<"element not found"<<endl;
}
int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int k;
    cin>>k;
    ls(a,n,k);
    return 0;
}