#include <iostream>

using namespace std;

int main(){
    int N;
    cin >> N;
    int **arr = new int*[N];
    for(int i = 0 ; i < N ; i++){
        arr[i] = new int[N];
        for(int j = 0 ; j < N ; j++)
            cin >> arr[i][j];
    }
    int ans = 1 , cnt = 10000;
    for(int i = 0 ; i < N ; i++){
        if(arr[i][i] > ans)
            ans = arr[i][i];
        if(arr[i][i] < cnt)
            cnt = arr[i][i];
    }
    for(int i = 0 ; i < N ; i++){
        if(arr[i][N-1-i] > ans)
            ans = arr[i][N-1-i];
        if(arr[i][N-1-i] < cnt)
            cnt = arr[i][N-1-i];
    }
    cout << ans << " " << cnt;
    return 0;
}