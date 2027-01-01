
#include <iostream>
using namespace std;
int main() {
    int t;
    cin>>t;
    while (t--) {
        int n;
        cin>>n;
        int arr[100];
        int sum=0;
        for (int i=0;i<n-1;++i) {
            cin>>arr[i];
            sum+=arr[i];
        }
        int m=-sum;
        cout<<m<<endl;
    }
    return 0;
}