/*
	[GameDev]author: twscraft[AMM] from UAEH
	Powered by the best: [AI Eng.]xSaidanMka[AAAI] from ESCOM & CINVESTAV by IPN
*/
#include <bits/stdc++.h>
using namespace std;
int main() {
	ios_base::sync_with_stdio(false); cin.tie(0);
	int x, y; cin >> x >> y;
	cout << (x % y == 0 ? "X es divisible por Y" : "X no es divisible por Y") << "\n";
	cout << (x > y ? "X es mayor que Y" : (x < y ? "X es menor que Y" : "X es igual que Y")) << "\n";
	cout << ((x % y) % 2 == 0 ? "El residuo es par" : "El residuo es impar") << "\n";
	return 0;
}