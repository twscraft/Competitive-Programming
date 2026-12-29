#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    // >= 4000 Zzz
    // < 4000 ya merito
    // 4000 - km == 4 ya merito

    int km; cin >> km;
    if(46000 - km >= 4000){
        cout << "Zzz\n";
    }
    else
        cout << "Ya merito\n";
    return 0;
}