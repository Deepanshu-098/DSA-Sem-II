#include <iostream>
using namespace std;
int main(){
    int n, t;
    cout<<"enter the size of array : ";
    cin>>n;
    int arr[n];
    cout<<"enter the elements of array : ";
    for (int i=0; i<n; i++){
        cin>>arr[i];
    }
    cout<<"enter the element to be searched : ";
    cin>>t;
    int target = 0;
    for (int i=0; i<n; i++){
        if (arr[i] == t){
            target = 1;
            break;
        }
    }    if (target == 1){
        cout<<"element found in the array";
    }    else{
        cout<<"element not found in the array";
    }
    return 0;
}
