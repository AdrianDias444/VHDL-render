#include "../../parser.h"


void print_type(void* node)
{
	printf("Node type is: %s", node->type);
}

// Preorder traversal
void btree_apply_prefix(t_btree_node *root, void (*applyf)(void *))
{
    if(!root)
        return;

    applyf(root->item);

    btree_apply_prefix(root->left, applyf);
    btree_apply_prefix(root->right, applyf);
}



void print_btree(t_btree* btree)
{
	btree_apply_prefix(btree->first_node->output);
}