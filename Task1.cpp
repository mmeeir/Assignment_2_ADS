//#include <iostream>
//#include <vector>
//#include <algorithm>
//using namespace std;
//
//void rotate(vector<int>& nums, int k) {
//    size_t n = nums.size();
//    if (n == 0) return;
//    k = k % n;
//    reverse(nums.begin(), nums.end());
//    reverse(nums.begin(), nums.begin() + k);
//    reverse(nums.begin() + k, nums.end());
//}
//int main() {
//    vector<int> my_array = { 1, 2, 3, 4, 5, 6, 7 };
//    int k = 3;
//    rotate(my_array, k);
//    for (size_t i = 0; i < my_array.size(); ++i) { cout << my_array[i] << " "; }
//    cout << endl;
//
//
//}
