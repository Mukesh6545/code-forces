#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    for (int i=0;i<n;i++){
        int a,b;
        cin>>a>>b;
        int arr[200000];
        for (int j=0;j<a;j++){
            cin>>arr[j];
        }
        sort(arr,arr+a);
        int count=1;
        int maxcount=1;
        for (int j=1;j<a;j++){
        if (arr[j]-arr[j-1]<=b){
            count++;
        }
        else{
            count=1;
        }
        if (count>maxcount){
            maxcount=count;
        }
    }
    cout<<a-maxcount<<endl;
}
return 0;
}