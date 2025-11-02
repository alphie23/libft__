#include "libft.h"
#include <stdio.h>

int main(void)
{
    char str[] = "hello!";
    int i = 0;

    while (str[i])
    {
        str[i] = ft_toupper(str[i]);
        i++;
    }

    printf("%s\n", str);
    return 0;
}
