#include "../../parser.h"

// Every btree node have a size_t level parameter
// More deepest is the node more this function
// will increase this variable
void btree_apply_by_level(t_btree_node* current_node, void (*applyf)(size_t level, t_btree_node* node),
					size_t depth)
{
    if (!current_node)
        return;

    applyf(depth, current_node);

    find_nodes_level(current_node->left,  applyf, depth + 1);
    find_nodes_level(current_node->right, applyf, depth + 1);
}