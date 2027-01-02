#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    for (int i=0;i<n;i++){
        long long k;
        cin>>k;
        long long min=0;
        long long max=0;
        if (k<4||k%2!=0){
            cout<<-1<<endl;
        }
        else{
            min=k/6;
            max=k/4;
            if (k%6!=0){
                min++;
            }
            cout<<min<<" "<<max<<endl;
        }
    }
    return 0;
}