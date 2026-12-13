#include <iostream>
#include <cstdlib>
using namespace std;

int main(){ 
    int arr[10];
    int x = 0;
    int j = 0;
    int cnt;
    int ans = 100;
    for(int i = 0 ; i < 10 ; i++){
        cin >> arr[i];
        arr[i] +=x;
        x = arr[i];
        cnt = abs(100-arr[i]);
        if(cnt <= ans)
            j = i;
        ans = cnt;
    }
    cout << arr[j];
    return 0;
}