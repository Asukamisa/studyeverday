#include <iostream>
#include <string>

using namespace std;

int max(int a , int b){
    return a > b ? a : b;
}

int main(){
    string s;
    getline(cin,s);
    int left = 0;
    int n = s.size();
    int cnt = 0;
    for(int right = 0 ; right < n ; right++){
        if(s[right] == s[left]){
            cnt = max(cnt , right - left + 1);
        }else{
            left = right;
        }
    }
    cout << cnt;
    return 0;
}