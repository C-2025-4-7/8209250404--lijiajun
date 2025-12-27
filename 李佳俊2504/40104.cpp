#include<iostream>
using namespace std;
void merge(const int list1[], int size1, const int list2[], int size2, int list3[]) {
	for (int i = 0; i < size1; i++) {
		list3[i] = list1[i];
	}
	for (int i = 0; i < size2; i++) {
		list3[size1 + i ] = list2[i];
	}
	for (int i = 0; i < size1 + size2; i++) {
		for (int j = i + 1; j < size1 + size2; j++) {
			if (list3[i] > list3[j]) {
				int temp = list3[i];
				list3[i] = list3[j];
				list3[j] = temp;
			}
		}
	}
}
int main() {
	int list1[80], list2[80], list3[160];
	int size1, size2;
	cout << "Enter list1 size: ";
	cin >> size1;
	cout << "Enter list1 elements: ";
	for (int i = 0; i < size1; i++) {
		cin >> list1[i];
	}
	cout << "Enter list2 size: ";
	cin >> size2;
	cout << "Enter list2 elements: ";
	for (int i = 0; i < size2; i++) {
		cin >> list2[i];
	}
	merge(list1, size1, list2, size2, list3);
	cout << "The merged list is: ";
	for (int i = 0; i < size1 + size2; i++) {
		cout << list3[i] << " ";
	}
	return 0;
}