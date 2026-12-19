#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

bool cmp(string &a ,string &b){
    int la = a.size();
    int lb = b.size();
    if(la != lb){
        return la < lb;
    }else{
        return a[0] < b[0];
    }
}
int main(){
    int n;
    cin >> n;
    vector<string> words(n);
    for(int i = 0 ; i < n ; i++)
        cin >> words[i];
    sort(words.begin(),words.end(),cmp);
    for(string x : words){
        cout << x << ' ';
    }
    cout << endl;
   return 0;
}