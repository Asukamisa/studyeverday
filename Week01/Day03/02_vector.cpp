#include <iostream>
#include <vector>

using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int>  a;
    for(int i = 0 ; i < n ; i++){
        int num;
        cin >> num;
        int flag = 0;
        int len = a.size();
        for(int j = 0 ; j < len ; j++){
            if(a[j] == num){
                flag = 1;
                break;
            }
        }
        if(flag == 0){
            a.push_back(num);
        }
    }
    n = a.size();
    cout << n << endl;
    for(int i = 0 ; i < n ; i++){
        cout << a[i] << ' ';
    }
    cout << endl;
    return 0;
}