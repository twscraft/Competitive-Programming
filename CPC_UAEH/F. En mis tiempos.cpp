#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    int a,b; cin >> a >> b;
    int cantPied; cin >> cantPied;
    int aguanta; cin >> aguanta;
    if(aguanta >= cantPied * ((b - a) + 1))
        cout << "pillory\n";
    else
        cout << "no aguanta nada jajaja\n";
    return 0;
}