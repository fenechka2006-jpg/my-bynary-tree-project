#include "tree.h"
#include <stdio.h>
#include <stdlib.h>

struct Node *tree_add(struct Node *tree, Data x) {
    if (tree == NULL) {
        struct Node *new_node = malloc(sizeof(struct Node));
        new_node->val = x;
        new_node->left = NULL;
        new_node->right = NULL;
        return new_node;
    }

    if (x < tree->val) {
        tree->left = tree_add(tree->left, x);
    } else if (x > tree->val) {
        tree->right = tree_add(tree->right, x);
    }
    return tree;
}

void tree_search_depth(struct Node *tree, int current_depth, int target_depth) {
    if (tree == NULL) {
        return;
    }
    if (current_depth == target_depth) {
        printf("%d ", tree->val);
        return;
    }
    tree_search_depth(tree->left, current_depth + 1, target_depth);
    tree_search_depth(tree->right, current_depth + 1, target_depth);
}

void tree_destroy(struct Node *tree) {
    if (tree == NULL) {
        return;
    }
    tree_destroy(tree->left);
    tree_destroy(tree->right);
    free(tree);
}
