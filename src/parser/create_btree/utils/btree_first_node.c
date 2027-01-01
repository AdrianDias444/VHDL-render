#include "../../parser.h"


t_btree_node* btree_first_node(t_btree* btree)
{
	t_btree_node* node;

	node = btree->first_node->output;

	return(node);
}