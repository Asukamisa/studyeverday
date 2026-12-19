#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

bool cmd(int &a , int &b){
    return a > b;
}
int main(){
    vector<int> a  = {1 , 6 , 5 , 7 , 2 , 14 ,3};
    sort(a.begin(), a.end());
    for(int x : a)
        cout << x << ' ';
    cout << endl;
    sort(a.begin(),a.end(),greater<int>());
    for(int x : a)
        cout << x << ' ';
    cout << endl;    
    return 0;
}