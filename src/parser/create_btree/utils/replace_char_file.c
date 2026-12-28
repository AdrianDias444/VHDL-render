#include "../../parser.h"


char** str_add()
{
	char** matrix;
	int c = 0;
	int i = 0;


	matrix = malloc(sizeof(char*) * (100));

	wh

	matrix[c] = malloc(sizeof(char) * (ft_strlen(str_to_add) + 1));
	if(!matrix[c])
		return(NULL);

	
}




int replace_char_file(int fd, char old, char new)
{
	char*	line;
	int		c;

	line = get_next_line(fd);
	while(line)
	{
		c = 0;
		while(line[c])
		{
			if((line[c]) == 34)
				line[c] = 39;
			c++;
		}
		write(fd, line, ft_strlen(line));
		free(line);
		line = get_next_line(fd);
	}
	free(line);
	printf("retornando");
	return(1);
}


int main()
{
	int fd = open("test.gv", O_RDWR);
	replace_char_file(fd, 22, 27);
}