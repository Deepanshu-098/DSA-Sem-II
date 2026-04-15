#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the size of array : ";
    cin>>n;
    int arr[n];
    cout<<"enter the elements of array : ";
    for (int i=0; i<n; i++){
        cin>>arr[i];
    }
    int target = arr[0];
    for (int i=0; i<n-1; i++){
        if (arr[i] < arr[i+1]){
            target = arr[i+1];
        }
    }
     cout<<"The largest Element in Array : "<< target<< endl;
    return 0;
}
