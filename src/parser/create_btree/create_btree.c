#include "../parser.h"


// procurar as linhas com signal
// dar split no ' ' 2 elemento sera sinal ou
// function output
// depois procurar

t_function_node*	create_function_node(t_btree* btree)
{
	t_function_node* node;

	node = alloc_function_node();
	if(!node)
		return(NULL);

	node->type = "function";

	btree->first_node = node;

	return(node);
}

t_btree_node* create_gate_node(char* line)
{
	t_btree_node* node;

	node = alloc_node();
	if(!node)
		return(NULL);

	if(ft_word_in_str(line, "AND"))
		node->type = "AND";
	if(ft_word_in_str(line, "OR"))
		node->type = "OR";
	if(ft_word_in_str(line, "NOT"))
		node->type = "NOT";

	return (node);
}

t_btree_node* create_signal_node()
{
	t_btree_node* node;

	node = alloc_node();
	if(!node)
		return(NULL);

	node->type = "signal";

	return(node);
}

t_btree_node*	next_node(int fd)
{
	char* line;
	
	line = get_next_line(fd);
	while(line)
	{
		if(ft_word_in_str(line, "label"))
		{
			if(ft_word_in_str(line, "signal"))
				return(create_signal_node());
			return(create_gate_node(line));
		}
		line = get_next_line(fd);
	}
	return(NULL);
}


static t_btree_node* parse(int fd)
{
    t_btree_node* n = next_node(fd);
    if (!n)
        return NULL;

    if (ft_strcmp(n->type, "signal") == 0)
        return n;

    if (ft_strcmp(n->type, "NOT") == 0) {
        n->left  = parse(fd);
        n->right = NULL;
        return n;
    }

	n->left  = parse(fd);
    n->right = parse(fd);
    return n;
}


t_btree* mount(t_btree* btree, t_btree_node* current_node, int fd)
{
    if (!current_node)
        return btree;

    if (ft_strcmp(current_node->type, "signal") == 0)
        return btree;
    if (ft_strcmp(current_node->type, "NOT") == 0) {
        current_node->left  = parse(fd);
        current_node->right = NULL;
        return btree;
    }

    if (ft_strcmp(current_node->type, "AND") == 0 ||
        ft_strcmp(current_node->type, "OR")  == 0) {
        current_node->left  = parse(fd);
        current_node->right = parse(fd);
    }
    return btree;
}



t_btree* create_btree(int fd)
{
	char* line;

	t_btree* btree = alloc_btree();
	
	t_function_node* function_node;
	t_btree_node* current_node;
	t_btree_node* next;

	line = get_next_line(fd);
	while(line)
	{
		// Output function like: f
		if(ft_word_in_str(line, "signal: f"))
		{
			function_node = create_function_node(btree);
			break;
		}
		line = get_next_line(fd);
	}
	current_node = next_node(fd);
	function_node -> output = current_node;

	mount(btree, current_node, fd);


	return(btree);
}