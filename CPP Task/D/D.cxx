#include <iostream>
#include <vector>
#include <cmath>
using namespace std;
int diagonalDifference(vector<vector<int>>arr)
{
    int n=arr.size();
    int sum_primary=0;
    int sum_secondary=0;
    for (int i=0;i<n;++i)
    {
        sum_primary +=arr[i][i];
        sum_secondary +=arr[i][n-1-i];
    }
    return abs(sum_primary-sum_secondary);
}
int main()
{
    int n;
    cin>>n;
    vector<vector<int>>arr(n,vector<int>(n));
    for(int i=0;i<n;++i)
        {
        for(int j=0;j<n;++j) {
            cin>>arr[i][j];
        }
    }
    int result=diagonalDifference(arr);
    cout<<result<<endl;
    return 0;
}
