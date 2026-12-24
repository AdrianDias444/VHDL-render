#include "../../parser.h"


void btree_push(t_btree* btree, t_btree_node* node)
{
	btree -> first_node = node;
}