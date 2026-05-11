#include <iostream>
using namespace std;
int main(){
int m=0,max=0;
int a[10]={0,1,1,1,0,1,1,0,1,0};
for (int i=0;i<10;i++){
    if (a[i]==1){
        m++;
        max=(m>max)?m:max;
    }
    else {
        m=0;
    }
}
    cout<<max;
    return 0;
}
