
#include <iostream>

using namespace std;

int main(){
    int n;
    cin >> n;
    int cnt = 0;
    for(int i = 0 ; i < n ; i++){
        string s;
        cin >> s;
        if (s[0]!=s[1] && s[1]==s[2]) ++cnt;
    }
    cout << cnt;
    return 0;
}