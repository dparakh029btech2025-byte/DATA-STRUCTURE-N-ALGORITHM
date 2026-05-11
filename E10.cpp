#include <iostream> 
using namespace std;

int main(){
    int n;
    cin>>n;
    int s=0;
    int a[7]={1,2,3,4,5,6,7};
    int sum=n*(n+1)/2; 
    for (int i=0;i<n;i++){
        s=s+a[i];
    }
    cout<<"The missing number ="<<sum-s;
    return 0;
}
