#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main(){
    string s1;
    getline(cin,s1);
    int n;
    cin >> n;
    vector<int> a(n);
    string s2;
    int len = s1.size();
    for(int i = 0 ; i < len ; i++){
        s2.insert(0,1,s1[i]);
    }
    for(int i = 0 ; i < n ; i++){
        cin >> a[n-1-i];
    }
    cout << s2 << endl;
    for(int i = 0 ; i < n ; i++)
        cout << a[i] << ' ';
    cout << endl;
    return 0;
}