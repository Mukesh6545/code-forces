#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,a[100];
    int total=0;
    cin>>n;
    for (int i=0;i<n;i++){
        cin>>a[i];
        total=total+a[i];
    }
    sort (a,a+n);
    int sum=0;
    int count=0;
    for (int i=n-1;i>=0;i--){
        sum=sum+a[i];
        count++;
        if (sum>total-sum){
            break;
        }
    }
    cout<<count<<endl;
}