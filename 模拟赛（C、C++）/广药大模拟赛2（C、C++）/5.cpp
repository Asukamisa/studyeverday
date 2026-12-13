
#include <iostream>

using namespace std;

int main(){
    int n;
    cin >> n;
    string *s = new string[n];
    for(int i = 0 ; i < n ; i++)
        cin >> s[i];
    int cnt = 0;
    for(int i = 0 ; i < n ; i++){
        if(s[i][0] != s[i][1] && s[i][1] == s[i][2])
            cnt++;
    }
    cout << cnt;
    return 0;
}