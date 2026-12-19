#include <iostream>
#include <vector>
#include <string>
#include <utility>
#include <algorithm>

using namespace std;

int main(){
    vector<pair<int,string>> studen = {
        {20,"Ail"},
        {20,"Tsfl"},
        {53,"Cow"},
        {53,"Aorw"},
        {30,"Bel"},     
        {30,"Rnf"}, 
        {34,"Dee"}
    };
    sort(studen.begin(),studen.end());
    for(pair<int,string> x : studen){
        cout << x.first << ' ' << x.second << endl;
    }
    return 0;
}