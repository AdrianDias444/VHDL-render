#include "../../parser.h"


t_function_node* alloc_function_node()
{
	t_function_node* node;

	node = malloc(sizeof(t_function_node));
	if(!node)
		return(NULL);

	node -> type = NULL;
	node -> output = NULL;

	return(node);
}