/*
    [GameDev]author: twscraft[AMM] from UAEH
    Powered by the best: [AI Eng.]xSaidanMka[AAAI] from ESCOM & CINVESTAV by IPN
*/

#include <bits/stdc++.h>

using namespace std;

#define all(x) (x).begin(), (x).end()

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int n, i = 1, out = 0; cin >> n;
    while(n--){
        string equisde; cin >> equisde;
        if(equisde == "SALIDA"){
            out = i;
        }
        i++;
    }
    cout << out;
    return 0;
}