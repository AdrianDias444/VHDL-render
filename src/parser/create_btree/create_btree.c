#include "../parser.h"


// procurar as linhas com signal
// dar split no ' ' 2 elemento sera sinal ou
// function output
// depois procurar

t_btree_node* create_function_node(t_btree* btree, int fd)
{
	t_btree_node* function_node;

	function_node = alloc_node();
	function_node -> type = "function";
	function_node -> left_node = NULL;
	function_node -> right_node = NULL;
	
	btree_push(btree, function_node);
	
	return (function_node);
}


t_btree_node* create_gate_node(int fd)
{
	char* line = "";
	while(line)
	{
		line = get_next_line(fd);
		if(ft_strcmp("AND", ft_split))
	}
}

t_btree_node* create_signal_node(int fd)
{

}



t_btree_node* create_btree(char* file)
{
	t_btree* btree = alloc_btree();
	int fd = open(file, O_RDONLY);

	
}