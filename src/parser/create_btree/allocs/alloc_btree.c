#include "../../parser.h"


t_btree* alloc_btree()
{
	t_btree* btree;
	
	btree = malloc(sizeof(t_btree));
	if(!btree)
		return(NULL);
	btree -> first_node = NULL;

	return(btree);
}