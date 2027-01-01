#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t,i;
    cin>>t;
    while(t--)
{
        int n;
        cin>>n;
        int a[n];
        for (int i=0;i<n;i++){
            cin>>a[i];
        }
        int count_zeroes=0;
        int max_length=0;
        for(int i=0;i<n;i++){
           if (a[i]==0){
              count_zeroes++;
              max_length=max(max_length,count_zeroes);
          }else{
              count_zeroes=0;
          }
        }
    cout<<max_length<<endl;
}
    return 0;
}