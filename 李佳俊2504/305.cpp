#include<iostream>
using namespace std;
int rest(int a) {
	if (a <= 2) return 0;	
	int res = (a / 2) - 1;
	return res;
}
int main() {
	for (int i = 0; ; i++) {
		int t = i;
		for (int j = 0; j < 9; j++) {
			t = rest(t);
		}
		if (t == 1) {
			cout << i << endl;
			return 0;
		}
	}
}