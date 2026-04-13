//#include <iostream>
//using namespace std;
//struct TreeNode {
//    int val;
//    TreeNode* left, * right;
//    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
//};
//TreeNode* deleteNode(TreeNode* root, int key) {
//    if (!root) return nullptr;
//    if (key < root->val) {root->left = deleteNode(root->left, key);}
//    else if (key > root->val) {root->right = deleteNode(root->right, key);}   
//    else {
//        if (!root->left) {
//            TreeNode* temp = root->right;
//            delete root;
//            return temp;
//        }
//        else if (!root->right) {
//            TreeNode* temp = root->left;
//            delete root;
//            return temp;
//        }
//        TreeNode* minNode = root->right;
//        while (minNode->left) {
//            minNode = minNode->left;
//        }
//        root->val = minNode->val;
//        root->right = deleteNode(root->right, minNode->val);
//    }
//    return root;
//}
//void printTree(TreeNode* node) {
//    if (!node) return;
//    printTree(node->left);
//    cout << node->val << " ";
//    printTree(node->right);
//}
//int main() {
//    TreeNode* root = new TreeNode(5);
//    root->left = new TreeNode(3);
//    root->right = new TreeNode(6);
//    root->left->left = new TreeNode(2);
//    root->left->right = new TreeNode(4);
//    root = deleteNode(root, 3);
//    printTree(root);
//    cout << endl;
//    return 0;
//}