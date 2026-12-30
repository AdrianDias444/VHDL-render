#ifndef PARSER_H
#define PARSER_H


#include "../../include/header.h"





// "type" can be (signal, [and, or, not])
typedef struct s_btree_node
{
	char*					type;
	struct s_btree_node*	left_node;
	struct s_btree_node*	right_node;
} t_btree_node;


// "type" can only be (function)
typedef struct s_function_node
{
	char*					type;
	struct	t_btree_node*	output;
} t_function_node;


typedef struct s_btree
{
	t_function_node* first_node;
} t_btree;



//--------------------------------------
// Memory allocation
t_btree* alloc_btree();
t_function_node* alloc_function_node();
t_btree_node* alloc_node();


// utils
void print_btree(t_btree* btree)


// Main function of create_btree folder
t_btree* create_btree(int fd);
//--------------------------------------

void parser();







#endif PARSER_H
