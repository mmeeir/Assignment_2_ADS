#include <iostream>
using namespace std;
//A1 Merge Sort
void merge(int arr[], int right, int mid, int left) {
	int a = mid - left + 1;
	int b = right - mid;
	int* LEFT = new int[a];
	int* RIGHT = new int[b];
	for (int i = 0; i < a; i++) LEFT[i] = arr[left + i];
	for (int j = 0; j < b; j++) RIGHT[j] = arr[mid + j + 1];
	int i = 0, j = 0, k = left;
	while (i < a && j < b) {
		if (LEFT[i] < RIGHT[j]) arr[k++] = LEFT[i++];
		else arr[k++] = RIGHT[j++];
	}
	while (j < a) arr[k++] = LEFT[i++];
	while (i < b) arr[k++] = RIGHT[j++];
	delete[] LEFT, RIGHT;
}
void mergeSort(int arr[], int left, int right) {
	if (left < right) {
		int mid = left + (right - left) / 2;
		mergeSort(arr, left, mid);
		mergeSort(arr, mid + 1, right);
		merge(arr, left, mid, right);
	}
}
int main(){
	int arr[] = { 20,4,64,5,3,75,8,22 };
	int n = 8;
	mergeSort(arr, 0, n - 1);
	for (int i = 0; i < n; i++) cout << arr[i] << " ";
	cout << endl;
	return 0;
}

//A2 Bubble Sort
//int main() {
//	int arr[8] = { 20,4,64,5,3,75,8,22 };
//	int a;
//	for (int i = 0; i < 7; i++) {
//		for (int j = 0; j < 6; j++) {
//			if (arr[j] > arr[j + 1]) {
//				a = arr[j];
//				arr[j] = arr[j + 1];
//				arr[j + 1] = a;
//			}
//		}
//	}
//	for (int l = 0; l < 8; l++) cout << arr[l] << " ";
//	return 0;
//}

//A3 Heap Sort
//int main() {
//	int arr[8] = { 20,4,64,5,3,75,8,22 };
//
//}

//B1


//B2
//#include <algorithm>
//int main() {
//    int data[] = { 20,4,64,5,3,75,8,22 };
//    int n = 8;
//    int target = 89;
//    sort(data, data + n);
//    for (int i = 0; i < n; i++) cout << data[i] << " ";
//    int low = 0, high = n - 1;
//    bool found = false;
//    while (low <= high) {
//        int mid = low + (high - low) / 2;
//        cout << low << high  << mid  << data[mid] << endl;
//        if (data[mid] == target) {
//            cout << mid << endl;
//            found = true;
//            break;
//        }
//        if (data[mid] < target) low = mid + 1;
//        else high = mid - 1;
//    }
//    return 0;
//}

//B3
//int main() {
//    int data[] = { 20,4,64,5,3,75,8,22 };
//    int n = 8;
//    int M = 6;
//    int table[6];
//    for (int i = 0; i < M; i++) table[i] = -1;
//    for (int j = 0; j < n; j++) {
//        int key = data[j];
//        int h = key % M;
//        int i = 0;
//        while (i < M && table[(h + i) % M] != -1) {
//            i++;
//        }
//        if (i < M) {
//            table[(h + i) % M] = key;
//            cout << key << (h + i) % M << endl;
//        }
//        else {
//            cout << key << endl;
//        }
//    }
//    cout << endl;
//    for (int k = 0; k < M; k++) {
//        cout << table[k] << endl;
//    }
//    return 0;
//}