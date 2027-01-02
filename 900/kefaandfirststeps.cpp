#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int count=1;
    int maxcount=1;
    int arr[100000];
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    for (int i=1;i<n;i++){
    if (arr[i]>=arr[i-1]){
        count++;
        }
        else{
            count=1;
        }
    if (count>maxcount){
        maxcount=count;
    }
    }
    cout<<maxcount;
}