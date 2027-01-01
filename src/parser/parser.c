#include "parser.h"

void parser(int fd)
{
	t_btree* btree;

	btree = create_btree(fd);
	print_btree(btree);
	btree_apply_by_level(btree, btree_fill_level, 0);	
}
