#include<bits/stdc++.h>
using namespace std;

int main() {
	int t = 0;
	while (1) {
		cout << "test: " << t++ << endl;
	    system("data.exe > data.in");
	    system("test.exe < data.in > test.out");
	    system("solve.exe < data.in > solve.out");
	    if (system("fc test.out solve.out > diff.log")) {
	    	cout << "WA\n";
	    	break;
	    }
	    cout << "AC\n";
	}
}
