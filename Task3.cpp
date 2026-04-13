//#include <iostream>
//#include <vector>
//#include <stack>
//using namespace std;
//vector<int> nextGreaterElement(const vector<int>& nums) {
//    vector<int> result(nums.size(), -1);
//    stack<int> s;
//    for (int i = 0; i < nums.size(); ++i) {
//        while (!s.empty() && nums[s.top()] < nums[i]) {
//            result[s.top()] = nums[i];
//            s.pop();
//        }
//        s.push(i);
//    }
//    return result;
//}
//int main() {
//    vector<int> nums = { 1, 2, 3, 4 };
//    vector<int> res = nextGreaterElement(nums);
//    for (int val : res) cout << val << " ";
//    cout << endl;
//    return 0;
//}