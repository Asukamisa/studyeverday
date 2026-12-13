#include <iostream>

using namespace std;

int main(){
    int a , b , c;
    cin >> a >> b >> c;
    int k = a;
    if(k < b){
        k = b;
    }
    else if(k < c){
        k = c;
    }
    if(k > (a+b+c-k)){
        if(k == a)
            cout << "l";
        else if(k == b)
            cout << "q";
        else if(k == c)
            cout << "b";
    }else{
        cout << "-1";
    }
    return 0;
}