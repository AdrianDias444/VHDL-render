#include "../../parser.h"


void fill_level(size_t level, t_btree_node* node)
{
	node->level = level;
}


// Every btree node have a size_t level parameter
// More deepest is the node more this function
// will increase this variable
void find_nodes_level(t_btree_node* current_node, void(*applyf)(size_t level, t_btree_node* node))
{

	if(!current_node)
		return;

	applyf();

	find_nodes_level(current_node->left, applyf);
	find_nodes_level(current_node->right, applyf);
}



t_btree_node* btree_deepest_node(t_btree_node* root)
{
	
}