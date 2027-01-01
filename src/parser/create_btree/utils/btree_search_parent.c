#include "../../parser.h"



t_btree_node* btree_search_parent(t_btree_node* current_node, t_btree_node* child)
{
	t_btree_node* node;

	if(!current_node)
		return(NULL);

	if(current_node->left && current_node->left == child)
		return(current_node);
	if(current_node->right && current_node->right == child)
		return(current_node);


	node = btree_search_parent(current_node->left, child);
	if(node)
		return(node);

	node = btree_search_parent(current_node->right, child);
	if(node)
		return(node);
	return(NULL);
}