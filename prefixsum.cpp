#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"number of elements ";
    cin>>n;
    int arr[n];
    cout<<"enter "<<n<<" elements ";
    for(int i = 0;i<n;i++){
        cin>>arr[i];
    }
    int prefix[n];
    int x = 0;
    int *ptr = &x;
    for(int i = 0; i<n; i++){
        prefix[i] = arr[i] + *ptr;
        *ptr = prefix[i];
    }
    for(int i = 0; i<n; i++){
        cout<<prefix[i]<< " ";
    }
    return 0;   
}