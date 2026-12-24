#include "../../parser.h"


t_btree_node* alloc_node()
{
	t_btree_node* new_node;

	new_node = malloc(sizeof(t_btree_node));
	if(!new_node)
		return(NULL);
	new_node -> type = NULL;
	new_node -> left_node = NULL;
	new_node -> right_node = NULL;
	return(new_node);
}