#include<iostream>
using namespace std;
void count(const char s[], int counts[]) {
	for(int i=0; s[i]!='\0'; i++) {
		for (char ch='a'; ch <= 'z'; ch++) {
			if (s[i] == ch) {
				counts[ch - 'a']++;
			}
		}
	}
}
int main() {
	cout<< "Enter a string: ";
	char str[100];
	cin.ignore();
	cin.getline(str, 100);
	int counts[26] = { 0 };
	count(str, counts);
	for (char ch = 'a'; ch <= 'z'; ch++) {
		if (counts[ch - 'a'] > 0) {
			cout << ch << ": " << counts[ch - 'a'] << endl;
		}
	}
	return 0;
}