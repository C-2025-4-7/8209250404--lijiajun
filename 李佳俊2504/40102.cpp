#include<iostream>
using namespace std;
void bubblesort(double list[], int listsize) {
	bool changed = true;
	do {
		for (int j = 0; j < listsize; j++) {
						changed = false;
			for(int i=0;i<listsize-1-j;i++) {
				if(list[i]>list[i+1]) {
					double temp = list[i];
					list[i] = list[i+1];
					list[i+1] = temp;
					changed = true;
				}
			}
		}
	}while (changed);
}
int main() {
	double arr[10];
	for(int i=0;i<10;i++) {
		cin>>arr[i];
	}
	bubblesort(arr, 10);
	for(int i=0;i<10;i++) {
		cout<<arr[i]<<" ";
	}
	return 0;
}