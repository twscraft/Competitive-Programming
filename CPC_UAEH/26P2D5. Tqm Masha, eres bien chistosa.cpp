#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    
	int numcases; cin >> numcases;
	while(numcases--){
	    int sem, tiemp; cin >> sem >> tiemp;
	    (tiemp % 2 == 0) ? cout << 0 << "\n" : cout << sem << "\n";
	}
    return 0;
}