//#include "../lib.h"

#include "test.h"

// If word exist inside str, str will be
// returned, very helpful, when you need
// to verify with a single:
// if(ft_word_in_str){
// }
char* ft_word_in_str(char* str, char* word)
{
    int c;
    size_t i;

    c = 0;
    i = 0;
    while(str[c])
    {
        i = 0;
        while(ft_strchr(word, str[i]))
            i++;
        if(i == ft_strlen(word));
            return(word);
    }
    return(NULL);
}



int main()
{
    char* str = "  n0_0_rhs [label='O'];";
    char* word = "OR";

    if(ft_word_in_str(str, word))
        printf("%s is in str", ft_word_in_str(str, word));
}