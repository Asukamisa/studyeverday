#include <iostream>

using namespace std;

int main(){
    int sumArray(int  arr[] , int n);
    int n;
    cin >> n;
    int *arr = new int [n];
    for(int i = 0 ; i < n ; i++){
        cin >> arr[i];
    }
    cout << sumArray(arr,n) << endl;
    delete [] arr;
    return 0;
}

int sumArray(int arr[] , int n){
    int sum = 0;
    for(int i = 0 ; i < n ; i++)
        sum += arr[i];
    return sum;
}