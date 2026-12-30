#include "../../parser.h"


void print_type(t_btree_node* node)
{
	printf("Node type is: %s", node->type);
}

// Preorder traversal
void btree_apply_prefix(t_btree_node *root, void (*applyf)(t_btree_node *))
{
    if(!root)
        return;

    applyf(root);

    btree_apply_prefix(root->left, applyf);
    btree_apply_prefix(root->right, applyf);
}



void print_btree(t_btree* btree)
{
	btree_apply_prefix(btree->first_node->output, print_type);
}