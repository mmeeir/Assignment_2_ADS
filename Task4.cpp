//#include <iostream>
//#include <vector>
//using namespace std;
//class MyCircularQueue {
//    vector<int> data;
//    int head = 0;
//    int tail = -1;
//    int count = 0;
//    int max_size;
//public:
//    MyCircularQueue(int k) {
//        max_size = k;
//        data.resize(k);
//    }
//    bool enQueue(int value) {
//        if (isFull()) return false;
//        tail = (tail + 1) % max_size;
//        data[tail] = value;
//        count++;
//        return true;
//    }
//    bool deQueue() {
//        if (isEmpty()) return false;
//        head = (head + 1) % max_size;
//        count--;
//        return true;
//    }
//    int Front() { return isEmpty() ? -1 : data[head]; }
//    int Rear() { return isEmpty() ? -1 : data[tail]; }
//    bool isEmpty() { return count == 0; }
//    bool isFull() { return count == max_size; }
//};
//int main() {
//    MyCircularQueue q(3);
//    q.enQueue(1);
//    q.enQueue(2);
//    q.enQueue(3);
//    cout << q.enQueue(4) << endl;
//    cout << q.Rear() << endl;
//    return 0;
//}