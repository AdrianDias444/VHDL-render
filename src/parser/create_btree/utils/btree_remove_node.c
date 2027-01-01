#include "../../parser.h"


void btree_remove_node(t_btree_node* current_node, t_btree_node* node)
{
    if (!current_node || !node)
        return;

    if (current_node->left == node) {
        current_node->left = NULL;
        return;
    }
    if (current_node->right == node) {
        current_node->right = NULL;
        return;
    }

    btree_remove_node(current_node->left,  node);
    btree_remove_node(current_node->right, node);
}