/*
    [GameDev]author: twscraft[AMM] from UAEH
    Powered by the best: [AI Eng.]xSaidanMka[AAAI] from ESCOM & CINVESTAV by IPN
*/

#include <bits/stdc++.h>
using namespace std;
#define all(x) (x).begin(), (x).end()

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    
    double cantMielAlm, out = 0; int regis;
    if (cin >> cantMielAlm >> regis) {
        while(regis--) {
            double aux; cin >> aux;
            out += aux;
        }
        cout << fixed << setprecision(6) << (out - cantMielAlm) << "\n";
    }
    return 0;
}