#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,i;
    cin>>n;
    i=n/5;
    if(n%5!=0)
    {
        i++;
    }
    cout<<i<<endl;
}