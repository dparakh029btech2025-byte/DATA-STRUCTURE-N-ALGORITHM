#include <iostream>
using namespace std;

int secondlargest(int n,int a[]){
    int l,sl=0;
    for (int i=0;i<n;i++){
        if(a[i]>sl){
            if(a[i]>l){
                sl=l;
                l=a[i];
            }
            else sl=a[i];
        }
    }
    return sl;
}
int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    cout<<secondlargest(n,a);
    return 0;
} 