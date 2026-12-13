#include <iostream>

using namespace std;

int main(){
    int N , K;
    cin >> N >> K;
    int s = 0;
    s += N/K;
    if(N%K)
        s += 1;
    cout << s;
    return 0;
}