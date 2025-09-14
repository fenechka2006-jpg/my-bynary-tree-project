#include "tree.h"
#include <stdio.h>

int main() {
    struct Node *tree = NULL;
    int x;
    int N;

    while (1) {
        scanf("%d", &x);
        if (x == 0)
            break;
        tree = tree_add(tree, x);
    }

    scanf("%d", &N);
    tree_search_depth(tree, 0, N);
    tree_destroy(tree);
    return 0;
}

