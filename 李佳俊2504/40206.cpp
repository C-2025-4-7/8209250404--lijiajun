#include<iostream>
using namespace std;
int indexOf(const char s1[], const char s2[]) {
	int i = 0, j = 0;
	while (s1[i] != '\0') {
		j = 0;
		while (s2[j] != '\0' && s1[i + j] == s2[j]) {
			j++;
		}
		if (s2[j] == '\0') {
			return i;
		}
		i++;
	}
	return -1;
}
int main() {
	const char str1[] = "hello world";
	const char str2[] = "world";
	cout << indexOf(str1, str2) << endl;
	return 0;
}