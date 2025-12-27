#include<iostream>
using namespace std;
bool is_prime(int n) {
	if (n <= 1) return false;
	for (int i = 2; i*i <= n; i++) {
		if (n % i == 0) return false;
	}
	return true;
}
int main() {
	int num = 0;
	for(int i=2; ;i++){
		if(is_prime(i)) {
			cout << i<<" ";
			num++;
			if (num % 10 == 0) {
				cout << endl;
			}
			if(num>=200){
			break;
		    }
	    }	
	}
	return 0;
}