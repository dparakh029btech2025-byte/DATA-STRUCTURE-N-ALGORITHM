#include <iostream> 
using namespace std;

int main (){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int k;
    cin>>k;
    int b[k];
    for(int i=0;i<k;i++){
        b[i]=a[i];
    }
    for(int i=0;i<=k;i++){
        a[i]=a[i+k];
    }
    for (int i=0;i<k;i++){
        a[i+k]=b[i];
    }
    for (int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
    return 0;
}