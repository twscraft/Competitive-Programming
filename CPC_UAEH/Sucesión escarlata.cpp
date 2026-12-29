/*
	[GameDev]author: [Cs.S]twscraft (AMM) from ICBI by UAEH
	Powered by the best: [AI.Eng]xSaidanMka (AAAI) from ESCOM & CINVESTAV By IPN
*/
#include <bits/stdc++.h>
using namespace std;
int main() {
	ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    long long int n; cin >> n;
    int mod = n % 4;
	cout << (mod == 1 ? 1 : (mod == 3 ? 3 : 2)) << "\n";
	return 0;
}