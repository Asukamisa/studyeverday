#include <iostream>
#include <cstdlib>

using namespace std;

int cmp(const void* a, const void* b)
{
    return *(int*)b - *(int*)a;
}

int main(){
    int N , X;
    cin >> N >> X;
    int *A = new int[N];
    for(int i = 0 ; i < N ; i++)
        cin >> A[i];
    qsort(A , N , sizeof(int) , cmp);
    int ans = 0; 
    int l = 0;
    for(int r = 0 ; r < N ; r++){
        if(A[r] == A[l])
            continue;
        else{
            if(X > r-l){
                int temp = (r-l)*A[l];
                ans = ans > temp ? ans : temp;
            }
            l = r;
        }
    }
    cout << ans;
    return 0;
}