#include <iostream>

using namespace std;

int main(){
    int N;
    cin >> N;
    int ans = 1 , cnt = 10000;
    for(int i = 0 ; i < N ; i++){
        for(int j = 0 ; j < N ; j++){
            int x;
            cin >> x;
            if(j == i || j == N-1-i){
                ans = ans > x ? ans : x;
                cnt = cnt < x ? cnt : x;
            }
        }
    }
    cout << ans << " " << cnt << "\n";
    return 0;
}