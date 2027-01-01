#ifndef PARSER_H
#define PARSER_H


#include "../../include/header.h"





// "type" can be (signal, [and, or, not])
typedef struct s_btree_node
{
	char*					type;
	struct s_btree_node*	left;
	struct s_btree_node*	right;
	size_t*					level;

	size_t*					x_start;
	size_t*					x_end;
	size_t*					y_start;
	size_t*					y_end;
} t_btree_node;


// "type" can only be (function)
typedef struct s_function_node
{
	char*					type;
	t_btree_node*	output;
} t_function_node;


typedef struct s_btree
{
	t_function_node* first_node;
} t_btree;



//--------------------------------------
// Memory allocation
t_btree*			alloc_btree();
t_function_node*	alloc_function_node();
t_btree_node*		alloc_node();


// utils
void 			print_btree(t_btree* btree);
t_btree_node*	btree_deepest_node(t_btree_node* root);
t_btree_node*	btree_first_node(t_btree* btree);
t_btree_node*	btree_search_parent(t_btree_node* current_node, t_btree_node* child);
void			btree_remove_node(t_btree_node* current_node, t_btree_node* node);
void			btree_apply_by_level(t_btree_node* current_node, void (*applyf)(size_t level, t_btree_node* node),
									size_t depth);
void			btree_fill_level(size_t count, t_btree_node* node);


// Main function of create_btree folder
t_btree*		create_btree(int fd);
//--------------------------------------

void			parser(int fd);

#endif
