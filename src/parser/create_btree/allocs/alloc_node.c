#include "../../parser.h"


t_btree_node* alloc_node()
{
	t_btree_node* new_node;

	new_node = malloc(sizeof(t_btree_node));
	if(!new_node)
		return(NULL);
	new_node -> type = NULL;
	new_node -> left = NULL;
	new_node -> right = NULL;
	new_node -> level = NULL;

	new_node -> x_start = NULL;
	new_node -> x_end = NULL;
	new_node -> y_start = NULL;
	new_node -> y_end = NULL;

	return(new_node);
}