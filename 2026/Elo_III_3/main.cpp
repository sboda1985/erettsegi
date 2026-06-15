#include <iostream>

using namespace std;

int main()
{
    int n, P = 0, i =0, m;
    int a[100] = {0};
    int prev = 0, next = 3;
    a[0] = 0;
    a[1] = 3;
    cin >> n >> m;
    for(i= 2; i<n; i++){
        P = next + 2*(next-prev);
        prev = next;
        next = P;
        if (P > n) {
            break;
        }
        a[i]=P;
    }
    n=i;
    for(i=n-1; i>=0; i--){
        cout << a[i] << " ";
    }
    return 0;
}
