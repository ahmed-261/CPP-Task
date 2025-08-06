#include <iostream>
using namespace std;
int main()
{
    int k2,k3,k5,k6;
    cin>>k2>>k3>>k5>>k6;
    int x=k2;
    if(k5<x)x=k5;
    if(k6<x)x=k6;
    int remaining_2=k2-x;
    int y=(k3<remaining_2)?k3:remaining_2;
    long long ans=256LL*x+32LL*y;
    cout<<ans<<endl;
    return 0;
}
