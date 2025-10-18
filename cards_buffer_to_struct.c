#include "header.h"
#include <stdlib.h>

int copy_line(char *tmp, char **dest)
{
    int start_line;
    int len_line;
    int j;
    int k;

    k = 0;
    j = 0;
    start_line = 0;
    while (tmp[k] != '\0')
    {
        if (tmp[k] == '\r') 
        { 
            k++;
            start_line++;
            continue; 
        }
        while(tmp[k] != '\n' && tmp[k] != '\0')
            k++;
        len_line = k - start_line;
        if (len_line == 0) 
        {
            start_line = k + 1;
            k++;
            continue;
        }
        dest[j] = malloc(sizeof(char) * (len_line + 1));
        if (!dest[j])
            return (-1);
        ft_strncpy(dest[j], tmp + start_line, len_line);
        j++;
        start_line = k + 1;
        k++;
    }
    dest[j] = NULL;
    return (j);
}

char *parse_card_display(int i, char *str, t_cards *cards)
{
    char *start;
    char *end;
    char *tmp;
    int len;
    int card_display_size;

    start = ft_strstr(str, "DRAW");
    if (!start)
        return (NULL);
    start += ft_strlen("DRAW");
    end = ft_strstr(start, "END");
    if (!end)
        return (NULL);
    len = end - start;
    tmp = malloc(sizeof(char) * (len + 1));
    if (!tmp)
        return (NULL);
    ft_strncpy(tmp, start, len);
    card_display_size = count_lines(tmp);
    cards[i].card_display = malloc(sizeof(char *) * (card_display_size + 1));
    if(!cards[i].card_display)
        return (NULL);
    copy_line(tmp, cards[i].card_display);
    free(tmp);
    return (end + ft_strlen("END"));
}

char *parse_card_name(int i, char *str, t_cards *cards)
{
    char *start;
    char *end;
    size_t len;
    char *tmp;
    char *trimmed;

    start = ft_strstr(str, "NAME");
    if (!start)
        return (NULL);
    start += ft_strlen("NAME");
    end = ft_strstr(start, "\nDRAW");
    if (!end)
        return (NULL);
    len = end - start;
    tmp = malloc(sizeof(char) * (len + 1));
    if (!tmp)
        return (NULL);
    ft_strncpy(tmp, start, len);

    //TRIM
    trimmed = ft_strtrim(tmp, ft_strlen(tmp));
    free(tmp);
    if (!trimmed)
        return (NULL);

    //COPY
    cards[i].card_name = trimmed;
    str = end;
    return (str);
}

t_cards *parse_cards_buffer(char *str, t_cards *cards)
{
    int i;

    i = 0;
    //printf("Boucle parseur: str=%p\n", (void*)str);
    while (*str != '\0')
    {
        str = parse_card_name(i, str, cards);
        if (!str)
        {
            free_cur_cards(cards, i);
            return (NULL);
        }
        str = parse_card_display(i, str, cards);
        if (!str)
        {
            free_cur_cards(cards, i);
            return (NULL);
        }
        i++;
    }
    cards[i].card_name = NULL;
    cards[i].card_display = NULL;
    return (cards);
}

t_cards *init_cards_structs(void)
{
    char *buffer;
    int struct_size;
    t_cards *cards;

    buffer = get_cards_buffer();
    if (!buffer)
        return (NULL);
    struct_size = count_cards_keys(buffer);
    cards = malloc(sizeof(t_cards) * (struct_size + 1));
    if (!cards)
    {
        free(buffer);
        return (NULL);
    }
    cards = parse_cards_buffer(buffer, cards);
    if (!cards)
    {
        free(buffer);
        return (NULL);
    }
    return (cards);
}