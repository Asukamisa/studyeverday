#include <iostream>
#include <string>

using namespace std;

int main(){
    string s;
    getline(cin,s);
    int a = 0 , b = 0, c = 0;
    int len = s.size();
    for(int i = 0 ; i < len ; i++){
        if(s[i] >= 'A' && s[i] <= 'Z' || s[i] >= 'a' && s[i] <= 'z')
            a++;
        else if(s[i] >= '0' && s[i] <= '9')
            b++;
        else 
            c++;
    }
    cout << a << ' ' << b << ' ' << c << endl;
    return 0;
}