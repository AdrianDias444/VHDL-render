#include "../../parser.h"


t_btree_node* btree_deepest_node(t_btree_node* current_node)
{
    t_btree_node *left, *right, *deepest;

    if (!current_node)
        return (NULL);

    left  = btree_deepest_node(current_node->left);
    right = btree_deepest_node(current_node->right);

    deepest = current_node;
    if (left && left->level > deepest->level)
        deepest = left;
    if (right && right->level > deepest->level)
        deepest = right;

    return (deepest);
}