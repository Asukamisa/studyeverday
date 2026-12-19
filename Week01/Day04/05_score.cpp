#include <iostream>
#include <vector>
#include <string>
#include <utility>
#include <algorithm>

using namespace std;

bool cmp(pair<int,string> &a , pair<int,string> &b){
    if(a.first != b.first)
        return a.first > b.first;
    else{
        return a.second < b.second;
    }
}

int main(){
    int n;
    cin >> n;
    vector<pair<int,string>> per(n);
    for(int i = 0 ; i < n ; i++){
        cin >> per[i].second >> per[i].first;
    }
    sort(per.begin(),per.end(),cmp);
    for(pair<int,string> x : per){
        cout << x.second << ' ' << x.first << endl;
    }
    return 0;
}