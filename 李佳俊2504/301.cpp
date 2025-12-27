#include<iostream>
using namespace std;
void gcd_lcm(int a, int b, int& gcd, int& lcm) {
	int temp_a = a;
	int temp_b = b;
	while (temp_b != 0) {
		int temp = temp_b;
		temp_b = temp_a % temp_b;
		temp_a = temp;
	}
	gcd = temp_a;
	lcm = (a / gcd) * b;
}
int main() {
	int a, b, gcd, lcm;
	cin >> a >> b;
	gcd_lcm(a, b, gcd, lcm);
	cout << "GCD: " << gcd << endl;
	cout << "LCM: " << lcm << endl;
	return 0;
}