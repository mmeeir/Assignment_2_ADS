//#include <iostream>
//#include <queue>
//#include <vector>
//using namespace std;
//class MedianFinder {
//private:
//    priority_queue<int> maxHeap;
//    priority_queue<int, vector<int>, greater<int>> minHeap;
//public:
//    MedianFinder() {}
//    void addNum(int num) {
//        maxHeap.push(num);
//        minHeap.push(maxHeap.top());
//        maxHeap.pop();
//        if (maxHeap.size() < minHeap.size()) {
//            maxHeap.push(minHeap.top());
//            minHeap.pop();
//        }
//    }
//    double findMedian() {
//        if (maxHeap.size() > minHeap.size()) {
//            return maxHeap.top(); 
//        }
//        return (maxHeap.top() + minHeap.top()) ;
//    }
//};
//int main() {
//    MedianFinder mf;
//    mf.addNum(1);
//    mf.addNum(2);
//    cout <<  mf.findMedian() << endl; 
//    mf.addNum(3);
//    cout <<  mf.findMedian() << endl;
//    mf.addNum(8);
//    mf.addNum(9);
//    cout <<  mf.findMedian() << endl; 
//    return 0;
//}
//int main() {
//	int array[] = { 1, 2, 3,4 };
//	int max = array[0];
//	for (int i = 0; i < 4; i++) {
//		if (max < array[i]) max = array[i];
//	}
//	cout << max;
//}

//#include <iostream>
//using namespace std;
//A1 Merge Sort
//void merge(int left; int right; int mid) {
//	for(int i )
//}
//int main(){
//	int arr = 8;
//	int arr[8] = { 20,4,64,5,3,75,8,22 };
//
//
//
//}

//A2 Bubble Sort
//int main() {
//	int arr = 8;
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
//	for (int l = 0; l < 8; l++) cout << arr[i] << " ";
//	return 0;
//}
//
