#include <iostream>
#include <string>
#include <ctype.h>

using namespace std;

int main(){
    string s;
    getline(cin,s);
    int cnt[26] ={0};
    int n = s.size();
    for(int i = 0 ; i < n ; i++){
        cnt[tolower(s[i]) - 'a']++;
    }
    for(int i = 0 ; i < 26 ; i++){
        if(cnt[i]){
            cout << char('a' +  i) << ':' << cnt[i] << endl;
        }
    }
    return 0;
}