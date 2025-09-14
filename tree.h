#ifndef TREE_H
#define TREE_H

typedef int Data;

struct Node {
    Data val;
    struct Node *left;
    struct Node *right;
};

struct Node *tree_add(struct Node *tree, Data x);
void tree_search_depth(struct Node *tree, int current_depth, int target_depth);
void tree_destroy(struct Node *tree);

#endif
