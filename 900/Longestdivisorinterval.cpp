#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    for (int i=0;i<n;i++){
        long long k;
        cin>>k;
        int count=0;
        for (int j=1;k%j==0;j++){
            count++;
        }
        cout<<count<<endl;
    }
    return 0;
}