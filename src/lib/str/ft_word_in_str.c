#include "../lib.h"

// If word exist inside str, str will be
// returned, very helpful, when you need
// to verify with a single:
// if(ft_word_in_str){
// }

char* ft_word_in_str(char* str, char* word)
{
    size_t c;
    size_t i;
	size_t len = ft_strlen(word);


    i = 0;
    while(str[i])
    {
		c = 0;
        while(str[i + c] == word[c])
            c++;
        if(c == len)
            return(word);
		i++;
    }
    return(NULL);
}



//int main()
//{
//    char* str = "  n0_0_rhs [label='OR'];";
//    char* word = "OR";

//    if(ft_word_in_str(str, word))
//		printf("OR Exist");
//}