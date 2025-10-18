#include "header.h"
#include <unistd.h>

void ft_putchar(char c)
{
    write(1, &c, 1);
}

void ft_putstr(char *str)
{
    int i;

    i = 0;
    while (str[i] != '\0')
    {
        ft_putchar(str[i]);
        i++;
    }
}

void display_line(char *str, int max_len)
{
    int amount_to_fill;

    ft_putstr(str);
    amount_to_fill = max_len - ft_strlen(str);
    while (amount_to_fill > 0)
    {
        ft_putstr(" ");
        amount_to_fill--;
    }
}

int cal_max_width_cardlist(t_cards *cards)
{
    int i;
    int j;
    int max_len;

    max_len = 0;
    i = 0;
    while (cards[i].card_name != NULL)
    {
        j = 0;
        while (cards[i].card_display[j] != NULL)
        {
            if (max_len < ft_strlen(cards[i].card_display[j]))
                max_len = ft_strlen(cards[i].card_display[j]);
            j++;
        }
        i++;
    }
    return (max_len);
}

void display_cardlist(t_cards *cards, char **list)
{
    int i;
    int j;
    int k;
    int list_size;
    int max_lines;
    int max_len_line;

    //cal max len line
    max_len_line = cal_max_width_cardlist(cards);
    //count lines of card
    max_lines = 0;
    while(cards[0].card_display[max_lines] != NULL)
        max_lines++;
    //count list size
    list_size = 0;
    while (list[list_size] != NULL)
        list_size++;
    //display cards
    k = 0;
    while (k < max_lines)
    {
        i = 0;
        while (i < list_size)
        {
            j = 0;
            while (cards[j].card_name != NULL && ft_strcmp(list[i], cards[j].card_name) != 0)
                j++;
            display_line(cards[j].card_display[k], max_len_line);
            ft_putstr(" ");
            i++;
        }
        ft_putstr("\n");
        k++;
    }
}

/*void display_cards(t_cards *cards, int amount)
{
    int i;
    int j;
    int max_lines;
   //count lines of card
    max_lines = 0;
    while(cards[0].card_display[max_lines] != NULL)
        max_lines++;
    //display cards
    j = 0;
    while(j < max_lines)
    {
        i = 0;
        while (i != amount)
        {
            ft_putstr(cards[i].card_display[j]);
            ft_putstr(" ");
            if (j == 0 || j == max_lines - 1 )
                ft_putstr(" ");
            i++;
        }
        ft_putstr("\n");
        j++;
    }
}*/