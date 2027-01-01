#include "../../parser.h"

void btree_fill_level(size_t count, t_btree_node* node)
{
	node->level = count;
}
