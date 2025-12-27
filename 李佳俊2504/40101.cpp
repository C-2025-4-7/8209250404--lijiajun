#include<iostream>
using namespace std;
int main() {
	int input[10];
	int distinct[10];
	int count = 0;
	cout << "Enter ten numbers: ";
	for(int i=0; i < 10; i++) {
		cin >> input[i];
		bool isnew = true;
		for(int j=0; j < count; j++) {
			if(input[i] == distinct[j]) {
				isnew = false;
				break;
			}
		}
		if(isnew) {
			distinct[count] = input[i];
			count++;
		}
	}
	for(int i=0; i < count; i++) {
		cout << distinct[i] << " ";
	}
	return 0;
}