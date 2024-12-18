//#include "BinaryTree.h"
//#include <stdio.h>
//#include <stdlib.h>
//
//typedef char BTDataType; // 定义节点数据类型为char
//
//typedef struct BTNode {
//    BTDataType data;
//    struct BTNode* left;
//    struct BTNode* right;
//} BTNode;
//
// 前序遍历二叉树
//void BinaryTreePrevOrder(BTNode* root) {
//    if (root == NULL) {
//        printf("#");
//
//        return;
//    }
//    printf("%c ", root->data);
//    BinaryTreePrevOrder(root->left);
//    BinaryTreePrevOrder(root->right);
//}
//
// 中序遍历二叉树
//void BinaryTreeInOrder(BTNode* root) {
//    if (root == NULL) {
//        printf("#");
//
//        return;
//    }
//    BinaryTreeInOrder(root->left);
//    printf("%c ", root->data);
//    BinaryTreeInOrder(root->right);
//}
//
// 后序遍历二叉树
//void BinaryTreePostOrder(BTNode* root) {
//    if (root == NULL) {
//        printf("#");
//
//        return;
//    }
//    BinaryTreePostOrder(root->left);
//    BinaryTreePostOrder(root->right);
//    printf("%c ", root->data);
//}
//
// 创建二叉树的函数
//BTNode* BinaryTreeCreate(BTDataType* a, int n, int* pi) {
//    if (*pi >= n || a[*pi] == '#') { // 如果到达字符串末尾或遇到'#'，返回NULL
//        (*pi)++;
//        return NULL;
//    }
//
//    BTNode* root = (BTNode*)malloc(sizeof(BTNode)); // 创建新节点
//    if (root == NULL) {
//        fprintf(stderr, "Memory allocation failed.\n");
//        return NULL; // 返回NULL而不是退出程序
//    }
//
//    root->data = a[*pi]; // 设置节点值
//    (*pi)++; // 指向下一个字符
//
//    root->left = BinaryTreeCreate(a, n, pi); // 构建左子树
//
//
//    root->right = BinaryTreeCreate(a, n, pi); // 构建右子树
//
//    return root; // 返回根节点
//}
//
