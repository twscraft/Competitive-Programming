#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    int num; cin >> num;
    if (num >= 45 && num <= 60){
        cout << "ahi mero es";
    }
    else{
        if(num < 45)
        cout << 45 - num;
        if(num > 60)
        cout << num - 60;
    }
    //45 y 60
}