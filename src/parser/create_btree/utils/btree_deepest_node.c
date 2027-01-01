#include "../../parser.h"


void fill_level(size_t count, t_btree_node* node)
{
	node->level = count;
}

// Every btree node have a size_t level parameter
// More deepest is the node more this function
// will increase this variable
void find_nodes_level(t_btree_node* current_node, void (*applyf)(size_t level, t_btree_node* node),
					size_t depth)
{
    if (!current_node)
        return;

    applyf(depth, current_node);

    find_nodes_level(current_node->left,  applyf, depth + 1);
    find_nodes_level(current_node->right, applyf, depth + 1);
}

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