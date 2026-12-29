/*
    [GameDev]author: twscraft[AMM] from UAEH
    Powered by the best: [AI Eng.]xSaidanMka[AAAI] from ESCOM & CINVESTAV by IPN
*/

#include <bits/stdc++.h>

using namespace std;

#define all(x) (x).begin(), (x).end()

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int N, X, aux = 0; cin >> N >> X;
    //cant grupos y $ por vaso
    while(N--){
        int num; cin >> num;
        if(!(num % 6 == 0 || num % 7 == 0)) aux += (X * num);
    }
    cout << aux;
    return 0;
}