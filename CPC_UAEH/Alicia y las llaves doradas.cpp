/*
	[GameDev]author: twscraft[AMM] from UAEH
	Powered by the best: [AIEng.]xSaidanMka[AAAI] from IPN
*/
#include <iostream>
#include <vector>
using namespace std;
int main() {
    ios::sync_with_stdio(false);  cin.tie(0);
    int n; cin >> n;
    vector<int> chap(n);
    for (int i = 0; i < n; i++) {
        cin >> chap[i];
    }
    int m;
    cin >> m;
    vector<int> llav(m);
    for (int i = 0; i < m; i++) {
        cin >> llav[i];
    }
    for (int i = 0; i < m; i++) {
        int llave_actual = llav[i];
        int men = 0;
        int may = n - 1;
        bool encontrada = false;
        while (men <= may) {
            int mitad = (may + men) / 2;
            if (chap[mitad] == llave_actual) {
                cout << mitad + 1 << " ";
                encontrada = true;
                break;
            }
            else if (chap[mitad] < llave_actual) {
                men = mitad + 1;
            }
            else {
                may = mitad - 1;
            }
        }
        if (!encontrada) {
            cout << 0 << " ";
        }
    }
}