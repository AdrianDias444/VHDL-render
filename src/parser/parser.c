#include "parser.h"

void parser(int fd)
{
	t_btree* btree;

	btree = create_btree(fd);
	print_btree(btree);
}
