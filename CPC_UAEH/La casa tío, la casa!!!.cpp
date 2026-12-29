/*
	[GameDev]author: [Cs.S]twscraft (AMM) from ICBI by UAEH
	Powered by the best: [AI.Eng]xSaidanMka (AAAI) from ESCOM & CINVESTAV By IPN
*/
#include <bits/stdc++.h>
using namespace std;
int main() {
	ios_base::sync_with_stdio(false); cin.tie(nullptr);
	int n, x; cin >> n >> x;
	bool ganaRogelio = false;
	if (x % 2 == 0) ganaRogelio = (n % 2 == 1);// Si X es par entonces descansar no altera el resultado final
	else {
		if (n % 2 != 0) {
			if (n > x + 1 && n <= 2 * x + 1) ganaRogelio = false;//En ese rango el perdedor inicial puede robar la victoria
			else ganaRogelio = true;
		}
		else {
			if (n > x && n <= 2 * x) ganaRogelio = true;
			else ganaRogelio = false;
		}
	}
	if (ganaRogelio) cout << "*Emotiza hacia Rogelio\n";
	else cout << "*Emotiza hacia Roberto\n";
	return 0;
}