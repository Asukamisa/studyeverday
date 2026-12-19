#include <iostream>
#include <vector>
#include <utility>
#include <algorithm>

using namespace std;

bool cmp(pair<int,int> &a , pair<int,int> &b){
    int pa = a.first*a.first + a.second*a.second;
    int pb = b.first*b.first + b.second*b.second;
    if(pa != pb)
        return pa < pb;
    else{
        return a.first < b.first;
    }
}


int main(){
    int n;
    cin >> n;
    vector<pair<int,int>> point(n);
    for(int i = 0 ; i < n ; i++)
        cin >> point[i].first >> point[i].second;
    sort(point.begin(),point.end());
    for(pair<int,int> v : point)
        cout << v.first << ' ' << v.second << endl;
    return 0;
}