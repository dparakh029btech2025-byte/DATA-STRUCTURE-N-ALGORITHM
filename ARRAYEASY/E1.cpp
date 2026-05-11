#include <iostream>
using namespace std;

int largest(int a[],int n){
    int l=0;
    for(int i=0;i<n;i++){
        if(a[i]>l){
            l=a[i];
        }
    }
    return l;
}
int main (){
    int n;
    cin>>n;
    int a[n];
    for (int i=0; i<n;i++){
        cin>>a[i];
    }
    cout<<largest(a,n);
    return 0;
}