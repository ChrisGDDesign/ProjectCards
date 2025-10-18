#include "header.h"
#include <stdlib.h>

void free_cur_cards(t_cards *cards, int i)
{
    while (i >= 0)
    {
        free(cards[i].card_name);
        free(cards[i].card_display);
        i--;
    }
    free(cards);
}

int count_lines(char *str)
{
    int i;
    int count;

    i = 0;
    count = 0;
    while (str[i] != '\0')
    {
        if (str[i] == '\n')
            count++;
        i++;
    }
    return (count);
}

int generate_random_number(int max)
{
    int random_number;

    random_number = rand () % max;
    return(random_number);
}

char *pick_random_card(t_cards *cards)
{
    int index;
    char *selected_card;

    index = generate_random_number(52);
    selected_card = cards[index].card_name;
    return (selected_card);
}

char *pick_random_card_in_list(t_cardlist *cardlist)
{
    int index;
    char *selected_card;

    index = generate_random_number(cardlist -> count);
    selected_card = cardlist -> list[index];
    return (selected_card);
}