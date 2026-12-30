#ifndef PARSER_H
#define PARSER_H


#include "../../include/header.h"


// "type" can only be (function)
typedef struct s_function_node
{
	char*					type;
	struct	t_btree_node*	output;
} t_function_node;


// "type" can be (signal, gate)
typedef struct s_btree_node
{
	char*					type;
	struct s_btree_node*	left_node;
	struct s_btree_node*	right_node;
} t_btree_node;

typedef struct s_btree
{
	t_btree_node* first_node;
} t_btree;



#endif PARSER_H
