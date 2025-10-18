#include <stdlib.h>
#include "header.h"

int to_trim(char c, char *charset)
{
    int i;

    i = 0;
    while (charset[i] != '\0')
    {
        if (c == charset[i])//char in str is charset
            return (1);
        i++;
    }
    return (0);//char in str is NOT charset
}


char *ft_strtrim(char *str, size_t size)
{
    int start;
    int end;
    char *charset;
    char *res;
    int i;

    charset = " \n\t\r";

    start = 0;
    while (start < size)
    {
        if ((to_trim(str[start], charset)) != 0)
            start++;
        else
            break;
    }

    end = size - 1;
    while (end > start)
    {
        if ((to_trim(str[end], charset)) != 0)
            end--;
        else
            break;
    }
    res = malloc(sizeof(char) * (end - start + 2));//+2 for \0 and chars
    if (!res)
        return (NULL);
    i = 0;
    while(start <= end)
    {
        res[i] = str[start];
        start++;
        i++;
    }
    res[i] = '\0';
    return (res);
}