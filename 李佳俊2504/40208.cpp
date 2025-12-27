#include<iostream>
using namespace std;
void sortArray(int arr[], int n) {
	for (int i = 0; i < n - 1; i++) {
		int minIndex = i;
		for (int j = i + 1; j < n; j++) {
			if (*(arr + j) < *(arr + minIndex)) {
				minIndex = j;
			}
		}
		int temp = *(arr + i);
		*(arr + i) = *(arr + minIndex);
		*(arr + minIndex) = temp;
	}
}
int main() {
	int n;
	cin >> n;
	int* arr = new int[n];
	for (int i = 0; i < n; i++) {
		cin >> *(arr + i);
	}
	sortArray(arr, n);
	for (int i = 0; i < n; i++) {
		cout << *(arr + i) << " ";
	}
	delete[] arr;
	return 0;
}