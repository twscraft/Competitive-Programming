#include <bits/stdc++.h>
using namespace std;

void recurs(int n){
    if(n == 0) return;
    cout << n << " ";
    recurs(n - 1);
    cout << n << " ";
}

int main(){
    ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    
    int n; cin >> n;
    recurs(n);
    return 0;
}