#include "../parser.h"


// procurar as linhas com signal
// dar split no ' ' 2 elemento sera sinal ou
// function output
// depois procurar

t_btree_node* create_function_node(t_btree* btree)
{
	t_btree_node* function_node;

	function_node = alloc_node();
	function_node -> type = "function";
	function_node -> left_node = NULL;
	function_node -> right_node = NULL;
	
	btree_push(btree, function_node);
	
	return (function_node);
}


t_btree_node* create_gate_node()
{

}


t_btree_node* create_signal_node();
{

}


t_btree_node* create_btree(char* file)
{
	t_btree* btree = alloc_btree();
	int fd = open(file, O_RDONLY);
	char* line = "";
	while (line)
	{
		line = get_next_line(fd);
		if(strcmp(ft_split(line, " ")[2] == "f"))
			create_function_node(btree);

		
	}

}