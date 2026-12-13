#include <iostream>

using namespace std;

int main(){
    int a , b , c;
    cin >> a >> b >> c;
    if (a > b+c)       cout << "l";
    else if (b > a+c)  cout << "q";
    else if (c > a+b)  cout << "b";
    else               cout << "-1";
    cout << "\n";
    return 0;
} 